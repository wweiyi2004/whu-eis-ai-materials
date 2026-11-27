import numpy as np
import pandas as pd
import matplotlib.pyplot as plt

def color_choose(power):
    if power>=70:
        return 'g'
    elif 40<=power<70:
        return 'b'
    else:
        return 'r'

data = []

with open("手机信号强度.txt",'r') as file:
    for lines in file:
        parts = lines.strip().split(',')
        x,y,power=parts
        data.append(
            {
                'x':float(x),
                'y':float(y),
                'power':float(power)
            }
        )

df = pd.DataFrame(data)
df['color'] = df['power'].apply(color_choose)


plt.scatter(df['x'],df['y'],s=df['power'],c=df['color'],marker='*')
plt.xlabel('x')
plt.ylabel('y')
plt.show()




