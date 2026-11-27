import numpy as np
import pandas as pd

def trans(du,fen,miao):
    ans = du + fen/60 + miao/3600
    return ans

if __name__ == "__main__":
    du = float(input("请输入度数(°):"))
    fen = float(input("请输入分数('):"))
    miao = float(input("请输入秒数(''):"))

    ans = trans(du,fen,miao)

    print(f'{du}°{fen}\'{miao}\'\' 是{ans}°')