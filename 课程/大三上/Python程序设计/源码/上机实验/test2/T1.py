import pandas as pd
import numpy as np
import math


def trans(r,theta,lamb):
    theta_radian = math.radians(theta)
    lamb_radian = math.radians(lamb)

    x = r * math.sin(theta_radian) * math.cos(lamb_radian)
    y = r * math.sin(theta_radian) * math.sin(lamb_radian)
    z = r * math.cos(theta_radian)

    return x,y,z

if __name__ == "__main__":
    r = float(input("请输入r:"))
    theta = float(input("请输入theta:"))
    lamb = float(input("请输入lambda:"))
    x,y,z = trans(r,theta,lamb)

    print(f"P点的球坐标为({r:14},{theta:14},{lamb:14})")
    print(f"P点的空间直角坐标为:({x:14.4f},{y:14.4f},{z:14.4f})")
    
