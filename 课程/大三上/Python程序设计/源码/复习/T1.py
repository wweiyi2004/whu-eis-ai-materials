import math

def solve_equation(a,b,c):
    delta = b**2 - 4 * a * c
    if a==0 and b==0 and c!=0:
        return None
    if a==0:
        return - c / b,-c / b

    if delta < 0:
        return None
    else:
        x1 = (-b + math.sqrt(delta) ) / (2 * a)
        x2 = (-b - math.sqrt(delta) ) / (2 * a)
        return x1,x2

def show(x):
    if x == None:
        print("无实根")
    else:
        x1, x2 = x
        if math.fabs(x1 - x2) < 1e-9:
            print(f'有实根为:{x1:.3f}')
        else:
            print(f'有两个不等的实根:x1={x1:.3f},x2={x2:.3f}')

x = solve_equation(0,1,2)
show(x)

x=solve_equation(1,1,-1)
show(x)

x=solve_equation(1,1,2)
show(x)

