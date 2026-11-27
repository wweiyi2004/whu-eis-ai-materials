import pandas as pd

def add_s(x):
    return str(x)+'s\''
def dms_dd(d,m,s):
    dd = d + m/60 + s/3600
    return round(dd,3)

df = pd.read_csv("gnss.csv")

print(f"缺失值数量：{df['height'].isnull().sum()}")
df['height'].fillna(method = 'ffill',inplace = True)
print(df['height'].iloc[10:21])

df['sow'] = df['sow'].apply(add_s)

df['lat'] = df.apply(lambda row:dms_dd(row['lat_d'],row['lat_m'],row['lat_s']),axis = 1)
df['lon'] = df.apply(lambda row:dms_dd(row['lon_d'],row['lon_m'],row['lon_s']),axis = 1)

print(df[['lat','lon']].head(4))


bins = [-float('inf'),1495,1498,1500,1503,float('inf')]
labels = ['低','较低','中','较高','高']

df['high_level'] = pd.cut(df['height'],bins = bins ,labels = labels)
print(df)

