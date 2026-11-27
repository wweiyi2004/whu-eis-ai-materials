import math
import random as rnd

class Quadratic:
    def __init__(self):
        self.t = []
        self.sol = []

    def generate_data(self):
        for _ in range(1, 11):
            a = rnd.random() * 200 - 100
            b = rnd.random() * 200 - 100
            c = rnd.random() * 200 - 100
            self.t.append([a, b, c])

    def solve(self, a, b, c):
        delta = b** 2 - 4 * a * c
        if delta < 0:
            self.sol.append([a, b, c, 'False'])
        else:
            x1 = (-b + math.sqrt(delta)) / (2 * a)
            x2 = (-b - math.sqrt(delta)) / (2 * a)
            if delta == 0:
                self.sol.append([a, b, c, 'True', x1])
            else:
                self.sol.append([a, b, c, 'True', x1, x2])

    def show_data(self):
        for i in self.sol:
            print(i)

    def save_to_file(self):
        f = open('data.txt', 'w+')
        for i in self.t:
            a, b, c = i
            f.write(f"{a},{b},{c}\n")
        f.close()

    def load_and_solve(self):
        f = open('data.txt', 'r')
        for i in f:
            parts = i.strip().split(',')
            a, b, c = map(float, parts)
            self.solve(a, b, c)
        f.close()

q = Quadratic()
q.generate_data()
q.save_to_file()
q.load_and_solve()
q.show_data()