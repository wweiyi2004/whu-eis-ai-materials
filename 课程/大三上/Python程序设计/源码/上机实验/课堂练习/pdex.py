import pandas as pd
from datetime import datetime
import matplotlib.pyplot as plt

records = []

with open('atm.log','r') as f:
    for line in f:
        line = line.strip()
        if not line:
            continue
        parts = line.split(',')
        utc_str = parts[0].split('UTC:')[1]
        temp = float(parts[1].split(':')[1])
        pres = float(parts[2].split(':')[1])
        humi = float(parts[3].split(':')[1])

        utc_time = pd.to_datetime(utc_str)
        records.append(
            {
                'UTC': utc_time,
                'temp': temp,
                'pres': pres,
                'humi': humi
            }
        )
df = pd.DataFrame(records)
print(df.head())

mean_temp = df['temp'].mean()
mean_pres = df['pres'].mean()
mean_humi = df['humi'].mean()

print(f"Average Temperature:{mean_temp:.2f}度")
print(f"Average Pres:{mean_pres:.2f}hPa")
print(f'Average humid:{mean_humi:.2f}%')
target_time = datetime(2025,10,14,0,0)
record_target = df[df['UTC'] == target_time]
print(record_target)
high_records = df[(df['temp'] > mean_temp) & (df['pres'] > mean_pres) & (df['humi'] > mean_humi) ]
print(high_records[['UTC','temp','pres','humi']],"\n")

temp_diff = high_records['temp'].max() - high_records['temp'].min()
pres_diff = high_records['pres'].max() - high_records['pres'].min()
humi_diff = high_records['humi'].max() - high_records['humi'].min()

print(f"temperature difference:{temp_diff}度")
print(f"pres difference:{pres_diff}hPa")
print(f"humid difference:{humi_diff}%")

max_temp = df['temp'].max()
min_temp = df['temp'].min()
max_pres = df['pres'].max()
min_pres = df['pres'].min()
max_humi = df['humi'].max()
min_humi = df['humi'].min()

fig, ax1 = plt.subplots(figsize=(12, 6))

ax1.plot(df['UTC'], df['temp'], color='tomato', label='Temperature (°C)')
ax1.plot(df['UTC'], df['humi'], color='teal', label='Humidity (%)')
ax1.axhline(mean_temp, color='tomato', linestyle='--', alpha=0.4)
ax1.axhline(mean_humi, color='teal', linestyle='--', alpha=0.4)
ax1.scatter(df.loc[df['temp'].idxmax(), 'UTC'], max_temp, color='tomato', marker='^', s=80)
ax1.scatter(df.loc[df['temp'].idxmin(), 'UTC'], min_temp, color='tomato', marker='v', s=80)
ax1.scatter(df.loc[df['humi'].idxmax(), 'UTC'], max_humi, color='teal', marker='^', s=80)
ax1.scatter(df.loc[df['humi'].idxmin(), 'UTC'], min_humi, color='teal', marker='v', s=80)
ax1.set_ylabel('Temperature (°C) / Humidity (%)')
ax1.legend(loc='upper left')

ax2 = ax1.twinx()
ax2.plot(df['UTC'], df['pres'], color='goldenrod', label='Pressure (hPa)')
ax2.axhline(mean_pres, color='goldenrod', linestyle='--', alpha=0.4)
ax2.scatter(df.loc[df['pres'].idxmax(), 'UTC'], max_pres, color='goldenrod', marker='^', s=80)
ax2.scatter(df.loc[df['pres'].idxmin(), 'UTC'], min_pres, color='goldenrod', marker='v', s=80)
ax2.set_ylabel('Pressure (hPa)')
ax2.legend(loc='upper right')


plt.title("ATM Environment Data Over Time (Dual Y-axis)")
ax1.grid(alpha=0.3)
plt.tight_layout()
plt.show()