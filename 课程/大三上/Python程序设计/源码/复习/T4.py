import matplotlib.pyplot as plt
plt.rcParams['font.family']='Microsoft YaHei'
# 读取数据
x = []
y = []
power = []

with open("手机信号强度.txt",'r') as file:
    for parts in file:
        xx, yy, ppower = parts.strip().split(',')
        x.append(float(xx))
        y.append(float(yy))
        power.append(float(ppower))

# 分组三组
high = [p >= 70 for p in power]
mid = [(p >= 40 and p < 70) for p in power]
low = [p < 40 for p in power]

# 绘图
plt.figure(figsize=(8,6))

# 同组内符号大小按信号强度变化，可乘以系数让差异更明显
size = [p * 3 for p in power]

plt.scatter([x[i] for i in range(len(x)) if high[i]],
            [y[i] for i in range(len(y)) if high[i]],
            s=[size[i] for i in range(len(size)) if high[i]],
            c='g', marker='*', label='>70')

plt.scatter([x[i] for i in range(len(x)) if mid[i]],
            [y[i] for i in range(len(y)) if mid[i]],
            s=[size[i] for i in range(len(size)) if mid[i]],
            c='b', marker='o', label='40-70')

plt.scatter([x[i] for i in range(len(x)) if low[i]],
            [y[i] for i in range(len(y)) if low[i]],
            s=[size[i] for i in range(len(size)) if low[i]],
            c='r', marker='^', label='<40')

plt.xlabel("X坐标")
plt.ylabel("Y坐标")
plt.title("信号强度")
plt.legend()

plt.show()
