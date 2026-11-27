import numpy as np
import pandas as pd
from datetime import datetime,timedelta

records = []

with open("atmlog_UTC.txt",'r') as file:
    for line in file:
        # print(line)
        line = line.strip()
        # print(line)
        parts = line.split(',')
        # print(parts)
        utc_str = parts[0].split("UTC:")[1]
        # print(utc_str)
        temperature = parts[1].split("temp:")[1]
        # print(temperature)
        pres = parts[2].split("pres:")[1]
        humid = parts[3].split("humi:")[1]

        beijing_time = pd.to_datetime(utc_str) + timedelta(hours = 8)

        records.append(
            {
                'beijing_time':beijing_time,
                'temperature':temperature,
                'pres':pres,
                'humid':humid
            }
        )
df = pd.DataFrame(records)

df.to_csv('atmlog_BJT.txt',sep=',',index=False)

df['temperature'] = pd.to_numeric(df['temperature'])
df['pres'] = pd.to_numeric(df['pres'])
df['humid'] = pd.to_numeric(df['humid'])
# print(df.head(10))

mean_temp = df['temperature'].mean()
mean_pres = df['pres'].mean()
mean_humid = df['humid'].mean()

range_temp = df['temperature'].max() - df['temperature'].min()
range_pres = df['pres'].max() - df['pres'].min()
range_humid = df['humid'].max() - df['humid'].min()

max_temp_idx = df['temperature'].idxmax()
min_temp_idx = df['temperature'].idxmin()

max_temp_time = df.loc[max_temp_idx,'beijing_time']
min_temp_time = df.loc[min_temp_idx,'beijing_time']

max_temp = df['temperature'].max()
min_temp = df['temperature'].min()


record_count_temp = (df['temperature'] > mean_temp).sum()

print(f"平均温度:{mean_temp},平均气压:{mean_pres},平均湿度:{mean_humid}")
print(f"最大温差:{range_temp},最大气压差:{range_pres},最大湿度差:{range_humid}")
print(f"最高温度:{max_temp},出现时间:{max_temp_time}")
print(f"最低温度:{min_temp},出现时间:{min_temp_time}")

print(f"温度超过平均温度的记录的个数为:{record_count_temp}")


