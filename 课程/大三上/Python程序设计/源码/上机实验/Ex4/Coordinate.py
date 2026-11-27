import math
import json
import struct

class Coordinate:

    def __init__(self):
        self.a = 6378137
        self.e2 = 0.00669438

    def read_data(self, f):
        data = []
        with open(f, 'r') as file:
            for line in file:
                d = line.strip().split()
                name = d[0]
                B_deg = float(d[1])
                L_deg = float(d[2])
                H = float(d[3])
                data.append((name, B_deg, L_deg, H))
        return data

    def trans(self, B_deg, L_deg, H):
        B_rad = math.radians(B_deg)
        L_rad = math.radians(L_deg)

        N = self.a / math.sqrt(1 - self.e2 * math.sin(B_rad) ** 2)

        X = (N + H) * math.cos(B_rad) * math.cos(L_rad)
        Y = (N + H) * math.cos(B_rad) * math.sin(L_rad)
        Z = (N * (1 - self.e2) + H) * math.sin(B_rad)
        return X, Y, Z

    def write_data(self, data, f):
        with open(f, 'w') as file:
            for point in data:
                I_w = f"{point['X']:.6f} {point['Y']:.6f} {point['Z']:.6f}\n"
                file.write(I_w)

    def write_json(self, data, f):
        with open(f, 'w') as file:
            json.dump(data, file, indent=4)

    def do_trans(self, Input, Output, Output2, Output3):
        blh = self.read_data(Input)
        data_list = []
        for name, B, L, H in blh:
            X, Y, Z = self.trans(B, L, H)
            data_list.append({
                "name": name,
                "X": X,
                "Y": Y,
                "Z": Z
            })

        self.write_data(data_list, Output)
        self.write_json(data_list, Output2)
        self.write_bin(data_list, Output3)

        read_back = self.read_bin(Output3)
        print("原始数据：", data_list)
        print("二进制读回：", read_back)

    def read_bin(self, f):
        data = []
        with open(f, 'rb') as file:
            while True:
                name_bytes = file.read(20)
                if not name_bytes:
                    break
                name = name_bytes.decode("utf-8").strip("\x00")

                xyz_bytes = file.read(24)
                if not xyz_bytes:
                    break
                X, Y, Z = struct.unpack("ddd", xyz_bytes)
                data.append({"name": name, "X": X, "Y": Y, "Z": Z})
        return data

    def write_bin(self, data, f):
        with open(f, 'wb') as file:
            for point in data:
                name_bytes = point["name"].encode("utf-8")
                name_bytes = name_bytes.ljust(20, b'\x00')
                file.write(name_bytes)
                file.write(struct.pack("ddd", point["X"], point["Y"], point["Z"]))


if __name__ == "__main__":
    a = Coordinate()
    a.do_trans("Coordinate.blh", "Coordinate.xyz", "Coordinate.json", "Coordinate.bin")
