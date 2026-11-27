import math

x = float(input("请输入x坐标:"))
y = float(input("请输入y坐标:"))

r = math.sqrt(x ** 2 + y ** 2)
theta = math.degrees(math.atan2(y, x))

print(f'点P的极坐标为({r:.4f},{theta:.8f})')