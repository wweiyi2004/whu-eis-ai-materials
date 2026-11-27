import math


inventory = [
    {'name': 'Laptop', 'stock': 5, 'threshold': 10},
    {'name': 'Phone', 'stock': 20, 'threshold': 15},
    {'name': 'Tablet', 'stock': -3, 'threshold': 5},
    {'name': 'Mouse', 'stock': 8, 'threshold': -2}
]



status = set()

for i in inventory:
    if i['stock']>=0 and i['threshold']>=0:
        #print("有效")
        if i['stock'] < i['threshold']:
            #print("需要补货")
            status.add('\''+i['name']+'\''+':需补货')
        else:
            status.add('\''+i['name']+'\''+':充足')
    else:
        status.add('\''+i['name']+'\''+':无效记录')

print('\'status\':{')
for i in status:
    print(i)

print('}')
