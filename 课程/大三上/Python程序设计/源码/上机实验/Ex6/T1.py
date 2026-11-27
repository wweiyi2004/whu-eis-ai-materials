import pandas as pd


df = pd.read_csv("gnss.csv")

print(df.head(5))

print(df.tail(5))

df_week = df['week']
print(df_week.head(3))

df_sow = df['sow']
print(df_sow.head(3))

df_height = df['height']
print(df_height.head(3))

df_need = df[['lat_d','lat_m','lat_s','height']].iloc[10:21]

print(df_need)

query = df.query('height>1500')

print(query)