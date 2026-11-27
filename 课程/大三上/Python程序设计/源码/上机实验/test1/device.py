import numpy as np
import pandas as pd
import re
import matplotlib.pyplot as plt


Dive = {}
with open("datas.txt",'r',encoding='utf-8') as file:
    for lines in file:
        parts = lines.strip().split('：')
        data = parts[1].strip().split(',')
        Dive[parts[0]] = data
        # print(parts)
        # print(data)
# print(Dive)

plt.figure(figsize=(8,5))

for name,nums in Dive.items():
    plt.plot(range(1,len(nums)+1),nums,marker= 'o',label = name)
    # plt.plot(range(1,len(data)+1),data)

plt.title("Three Device Test Result")
plt.xlabel("Times")
plt.ylabel("result")
plt.legend()
plt.show()