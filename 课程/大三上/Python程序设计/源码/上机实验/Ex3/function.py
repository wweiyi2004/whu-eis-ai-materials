def scan(sentence):
    t = {}
    for letter in sentence:
        if letter not in t:
            t[letter] = 1
        else:
            t[letter] += 1
    return t

def show(sorted_list):
    for char, count in sorted_list:
        if 'a'<= char <= 'z' or 'A'<= char <= 'Z':
            print(f'{char}: {count}')

def mysort_number(t):
    sorted_by_value = sorted(t.items(), key=lambda item: item[1], reverse=True)
    return sorted_by_value
def mysort_letter(t):
    sorted_by_letter= sorted(t.items(), key=lambda item: item[0])
    return sorted_by_letter


sentence = input("输入要统计的文字：")
sentence = sentence.upper()
t = scan(sentence)
print('按照字母出现次数排序')
sorted_result = mysort_number(t)
show(sorted_result)

print('按照字母顺序排序')
sorted_result = mysort_letter(t)
show(sorted_result)