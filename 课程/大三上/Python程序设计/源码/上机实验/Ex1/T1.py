import math

r=float(input("请输入极坐标向径:"))
theta=float(input("请输入极坐标极角:"))

x = r * math.cos(math.radians(theta))
y = r * math.sin(math.radians(theta))

print(f'点P的直角坐标为({x:.4f},{y:.4f})')