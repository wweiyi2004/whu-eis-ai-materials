import math
import argparse
import sys


a = 6378137.0
b = 6356752.3142
f = 1 / 298.2572236
e2 = 0.00669437999013
ep2 = e2 / (1 - e2)


def tri_to_ground(B, L, H):
    B_rad = math.radians(B)
    L_rad = math.radians(L)

    N = a / math.sqrt(1 - e2 * (math.sin(B_rad) ** 2))

    X = (N + H) * math.cos(B_rad) * math.cos(L_rad)
    Y = (N + H) * math.cos(B_rad) * math.sin(L_rad)
    Z = (N * (1 - e2) + H) * math.sin(B_rad)
    return X, Y, Z

def ground_to_tri(X, Y, Z):
    p = math.sqrt(X**2 + Y**2)
    theta = math.atan2(Z * a, p * b)

    B_rad = math.atan2(Z + ep2 * b * math.sin(theta)**3,p - e2 * a * math.cos(theta)**3)
    L_rad = math.atan2(Y, X)

    N = a / math.sqrt(1 - e2 * math.sin(B_rad)**2)
    H = p / math.cos(B_rad) - N

    B = math.degrees(B_rad)
    L = math.degrees(L_rad)
    return B, L, H

if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="BLH <-> XYZ 坐标转换")
    parser.add_argument("-B", type=float, help="纬度 (deg)")
    parser.add_argument("-L", type=float, help="经度 (deg)")
    parser.add_argument("-H", type=float, help="高程 (m)")
    parser.add_argument("-X", type=float, help="X (m)")
    parser.add_argument("-Y", type=float, help="Y (m)")
    parser.add_argument("-Z", type=float, help="Z (m)")

    if len(sys.argv) > 1:
        args = parser.parse_args()

        if args.B is not None and args.L is not None and args.H is not None:
            X, Y, Z = tri_to_ground(args.B, args.L, args.H)
            print(f"输入 BLH: B={args.B}°, L={args.L}°, H={args.H} m")
            print(f"转换结果 XYZ: X={X:.3f}, Y={Y:.3f}, Z={Z:.3f}")

        elif args.X is not None and args.Y is not None and args.Z is not None:
            B, L, H = ground_to_tri(args.X, args.Y, args.Z)
            print(f"输入 XYZ: X={args.X}, Y={args.Y}, Z={args.Z}")
            print(f"转换结果 BLH: B={B:.9f}°, L={L:.9f}°, H={H:.3f} m")

        else:
            parser.print_help()
    else:
        mode = input("选择模式 (1=BLH->XYZ, 2=XYZ->BLH): ")

        if mode == "1":
            B = float(input("B (纬度, 度): "))
            L = float(input("L (经度, 度): "))
            H = float(input("H (高程, m): "))
            X, Y, Z = tri_to_ground(B, L, H)
            print(f"BLH -> XYZ: X={X:.3f}, Y={Y:.3f}, Z={Z:.3f}")

        elif mode == "2":
            X = float(input("X: "))
            Y = float(input("Y: "))
            Z = float(input("Z: "))
            B, L, H = ground_to_tri(X, Y, Z)
            print(f"XYZ -> BLH: B={B:.9f}°, L={L:.9f}°, H={H:.3f} m")

        else:
            print("输入错误！")
