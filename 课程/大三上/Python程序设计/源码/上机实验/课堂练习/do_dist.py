import numpy as np
import scipy as sp
from scipy.optimize import fsolve

def read_distance(filename):
    data = np.loadtxt(filename,delimiter = ',')

    ac_distance = data[0]
    bc_distance = data[1]

    return ac_distance, bc_distance

def calculate_distance(ac_distance, bc_distance):
    mean_ac = np.mean(ac_distance)
    mean_bc = np.mean(bc_distance)
    return mean_ac,mean_bc

def solve(mean_ac, mean_bc,A_pos = np.array([0,0]),B_pos = np.array([6,6])):

    def equations(vars):
        x,y = vars
        eq1 = (x-A_pos[0])**2 + (y-A_pos[1])**2 - mean_ac**2
        eq2 = (x-B_pos[0])**2 + (y-B_pos[1])**2 - mean_bc**2

        return [eq1,eq2]

    initial = [(A_pos[0]+B_pos[0])/2,(A_pos[1]+B_pos[1])/2]

    C_pos = fsolve(equations, initial)

    return C_pos


if __name__ == '__main__':
    ac_distance, bc_distance = read_distance('dist.txt')
    mean_ac,mean_bc = calculate_distance(ac_distance,bc_distance)
    C_pos = solve(mean_ac,mean_bc)
    print(C_pos)
