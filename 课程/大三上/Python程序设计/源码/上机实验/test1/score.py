import numpy as np
import pandas as pd

def get_data(file_name):
    grades = {}
    with open(file_name,'r') as file:
        for lines in file:
            data = lines.split()
            grades[data[0]] = float(data[1])
    return grades



if __name__ == "__main__":

    english_grades = get_data("english.txt")
    math_grades = get_data("math.txt")
    art_grades = get_data("art.txt")
    music_grades = get_data("music.txt")


    df = pd.DataFrame({
        'English': english_grades,
        'Math': math_grades,
        'Art': art_grades,
        'Music': music_grades
    })

    df.fillna(0)

    df['Total'] = df.sum(axis = 1)
    df['Average'] = df[['English','Math','Art','Music']].mean(axis = 1)

    df['is_average_above90'] = (df['Average']>90).astype(int)
    df = df.sort_values(by = 'Average',ascending = False)
    df['Rank'] = range(1,len(df)+1)

    df = df[['English','Math','Art','Music','Rank','is_average_above90']]

    df.to_csv("grades_result.csv")



