import json

import numpy as np
import pandas as pd

dict = []

with open("student_scores.csv",'r') as file:
    index = file.readlines()
    index.remove(index[0])
    for parts in index:
        ID,Name,English,Math,Python = parts.strip('\n').split(',')
        dict.append({
            'ID':ID,
            'Name':Name,
            'English':float(English),
            'Math':float(Math),
            'Python':float(Python),
            'Total':float(English)+float(Math)+float(Python)
        })


dict_by_Total = sorted(dict,key = lambda x:x['Total'] ,reverse=True)

print(dict_by_Total)

with open("student_scores.json",'w') as js_file:
    json.dump(dict_by_Total,js_file)