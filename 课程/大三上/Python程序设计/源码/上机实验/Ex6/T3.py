import pandas as pd
from datetime import datetime,timedelta

df = pd.read_csv("gnss.csv")

states = df.groupby('Q')[['ns','sdn','sde','sdu']].describe()
print(states)

df.columns = df.columns.str.strip()

base_date = datetime(2024,11,24)

df['sow_seconds'] = df['sow'].astype(float)

df['datetime'] = df['sow_seconds'].apply(lambda x:base_date + timedelta(seconds = x))

print(df[['week','sow','datetime']].head())
df = df[df['Q'] == 1].copy()

df['height_mean3'] = df['height'].rolling(window = 3,min_periods = 1 ).mean()

df.to_csv("R_height_mean3.csv",index = False)

print(df[['height','height_mean3']].head(10))