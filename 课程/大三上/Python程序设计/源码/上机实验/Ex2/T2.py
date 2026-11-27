# ====== 基础:初始化与打印 ======
station = [
    {'ID': 'C001', 'coord': (32.1234, 118.7654), 'height': 45.6},
    {'ID': 'C002', 'coord': (32.1205, 118.7705), 'height': 44.6},
    {'ID': 'C003', 'coord': (32.1190, 118.7601), 'height': 46.2},
]

for i in station:
    print(i)

new_station = {}
new_station['ID'] = 'C004'
new_station['coord'] = (32.1000, 118.7000)
new_station['height'] = 46

id_set = set()
for i in station:
    id_set.add(i['ID'])

id_ok = (new_station['ID'] not in id_set)

lat = new_station['coord'][0]
lon = new_station['coord'][1]
coord_ok = (-90 <= lat <= 90) and (-180 <= lon <= 180)

if id_ok and coord_ok:
    station.append(new_station)
    print('添加新站点成功:', new_station)
else:
    print('添加新站点失败:',
          'ID重复' if not id_ok else '',
          '坐标非法' if not coord_ok else '')

station.sort(key = lambda x: x['height'])

for i in station:
    print(i)

query_id = 'C001'
query_coord = None
for i in station:
    if i['ID'] == query_id:
        query_coord = i['coord']

print(query_id, '的坐标=', query_coord)

jing_max = -180
jing_min = 180

wei_max = -90
wei_min = 90

for i in station:
    jing_max = max(jing_max, i['coord'][1])
    jing_min = min(jing_min, i['coord'][1])
    wei_max = max(wei_max, i['coord'][0])
    wei_min = min(wei_min, i['coord'][0])

print(f'最大经度:{jing_max}, 最大纬度:{wei_max}, 最小经度:{jing_min}, 最小纬度:{wei_min}')

crs = 'CGCS2000'
for i in station:
    i['crs'] = crs

for i in station:
    print(i)

new_station2 = {}
new_station2['ID'] = 'C002'
new_station2['coord'] = (30.0, 200.0)
new_station2['height'] = 40.0
new_station2['crs'] = crs

id_set = set()
for i in station:
    id_set.add(i['ID'])

id_ok = (new_station2['ID'] not in id_set)
lat = new_station2['coord'][0]
lon = new_station2['coord'][1]
coord_ok = (-90 <= lat <= 90) and (-180 <= lon <= 180)

if id_ok and coord_ok:
    station.append(new_station2)
    print('添加新站点成功:', new_station2)
else:
    print('ID重复' if not id_ok else '',
          '坐标非法' if not coord_ok else '')

target_id = 'C003'
new_name = 'C003A'
new_coord = (32.2000, 118.8000)

id_set = set()
for i in station:
    id_set.add(i['ID'])
rename_ok = (new_name not in id_set)

lat_ok = (-90 <= new_coord[0] <= 90)
lon_ok = (-180 <= new_coord[1] <= 180)
coord_ok = lat_ok and lon_ok

found = False
for i in station:
    if i['ID'] == target_id:
        found = True
        if rename_ok:
            i['ID'] = new_name
        else:
            print('改名失败:新名称已存在', new_name)
        if coord_ok:
            i['coord'] = new_coord
        else:
            print('修改坐标失败:坐标非法', new_coord)
        break

if found:
    print('修改后站点列表:')
    for i in station:
        print(i)
else:
    print('未找到待修改ID:', target_id)

lat_min = 32.10
lat_max = 32.25
lon_min = 118.70
lon_max = 118.85

count_in_range = 0
in_range_ids = []
for i in station:
    lat = i['coord'][0]
    lon = i['coord'][1]
    if (lat_min <= lat <= lat_max) and (lon_min <= lon <= lon_max):
        count_in_range += 1
        in_range_ids.append(i['ID'])

print('范围统计:',
      f'纬度[{lat_min},{lat_max}], 经度[{lon_min},{lon_max}]',
      '个数有', count_in_range,
      'ID为', in_range_ids)

delete_id = 'C004'
deleted = False

delete_index = -1
for idx in range(len(station)):
    if station[idx]['ID'] == delete_id:
        delete_index = idx
        break

if delete_index != -1:
    station.pop(delete_index)
    deleted = True

print('删除ID', delete_id, '成功' if deleted else '未找到')

print('最终站点列表:')
for i in station:
    print(i)
