#include <iostream>  
#include <vector>  

using namespace std;

// 定义游戏板的尺寸和箱子的类型  
const int BOARD_SIZE = 10;
const char BLOCK = 'O';
const char WALL = '#';
const char EMPTY = '.';

// 定义移动的增量，用于计算新的位置坐标  
const int dx[] = { -1, 0, 1, 0 };
const int dy[] = { 0, 1, 0, -1 };

// 移动箱子函数  
bool moveBlock(vector<vector<char>>& board, int x, int y, int nx, int ny) {
    // 检查新的位置是否有效  
    if (nx < 0 || nx >= BOARD_SIZE || ny < 0 || ny >= BOARD_SIZE) {
        return false; // 越界  
    }
    if (board[nx * BOARD_SIZE + ny] == WALL) {
        return false; // 撞墙  
    }
    // 将箱子移动到新的位置  
    board[x * BOARD_SIZE + y] = EMPTY;
    board[nx * BOARD_SIZE + ny] = BLOCK;
    // 检查是否达到目标位置，如果是，返回true  
    return (x == nx && y == ny);
}

int main() {
    vector<vector<char>> board(BOARD_SIZE * BOARD_SIZE);
    for (int i = 0; i < BOARD_SIZE * BOARD_SIZE; i++) {
        for (int j = 0; j < BOARD_SIZE; j++) {
            board[i * BOARD_SIZE + j] = WALL; // 初始化游戏板为墙  
        }
    }
    board[(BOARD_SIZE - 1) * BOARD_SIZE] = BLOCK; // 将箱子放在右下角  
    // 打印初始游戏板  
    for (int i = 0; i < BOARD_SIZE * BOARD_SIZE; i++) {
        for (int j = 0; j < BOARD_SIZE; j++) {
            cout << board[i * BOARD_SIZE + j] << " ";
        }
        cout << endl;
    }
    while (true) { // 游戏主循环  
        char command;
        cout << "Enter command (N for north, S for south, E for east, W for west): ";
        cin >> command;
        int x = (BOARD_SIZE - 1) * BOARD_SIZE; // 箱子当前位置的坐标（从右下角开始计数）  
        int y = BOARD_SIZE - 1; // 箱子当前位置的坐标（从右下角开始计数）  
        int nx, ny; // 箱子目标位置的坐标（从右下角开始计数）  
        switch (command) { // 根据命令移动箱子  
        case 'N': // 向北移动箱子，目标位置为上方空格或者撞墙为止  
            while (true) {
                ny--; // 上移一格  
                if (ny == 0 || board[x * BOARD_SIZE + ny] == WALL) { // 到顶或者撞墙，停止移动  
                    break; // 退出循环，等待下一个命令输入  
                }
                else if (!moveBlock(board, x, y, x, ny)) { // 如果无法移动到新的位置，则等待下一个命令输入（显示错误信息）并退出循环（使用return）  
                    return 0; // 在C++中，return 0 表示程序正常退出，非0表示异常退出，这个在main函数中很常见。在这里退出游戏。                                             } else { // 如果成功移动到新的位置，更新箱子的当前位置和目标位置并继续循环移动箱子直到撞墙或者到达新的命令为止（使用continue跳出当前循环并进入下一次循环)
                    case 'S': // 向南移动箱子，目标位置为下方空格或者撞墙为止  
                while (true) {  
                    ny++; // 下移一格  
                    if (ny == BOARD_SIZE || board[x * BOARD_SIZE + ny] == WALL) { // 到底或者撞墙，停止移动  
                        break; // 退出循环，等待下一个命令输入  
                    } else if (!moveBlock(board, x, y, x, ny)) { // 如果无法移动到新的位置，则等待下一个命令输入（显示错误信息）并退出循环（使用return）  
                        return 0; // 在C++中，return 0 表示程序正常退出，非0表示异常退出，这个在main函数中很常见。在这里退出游戏。  
                    } else { // 如果成功移动到新的位置，更新箱子的当前位置和目标位置并继续循环移动箱子直到撞墙或者到达新的命令为止（使用continue跳出当前循环并进入下一次循环）  
                        moveBlock(board, x, y, x, ny);  
                    }  
                }  
            case 'E': // 向东移动箱子，目标位置为右方空格或者撞墙为止  
                while (true) {  
                    nx++; // 右移一格  
                    if (nx == BOARD_SIZE || board[nx * BOARD_SIZE + y] == WALL) { // 到右方边界或者撞墙，停止移动  
                        break; // 退出循环，等待下一个命令输入  
                    } else if (!moveBlock(board, nx, y, x, y)) { // 如果无法移动到新的位置，则等待下一个命令输入（显示错误信息）并退出循环（使用return）  
                        return 0; // 在C++中，return 0 表示程序正常退出，非0表示异常退出，这个在main函数中很常见。在这里退出游戏。  
                    } else { // 如果成功移动到新的位置，更新箱子的当前位置和目标位置并继续循环移动箱子直到撞墙或者到达新的命令为止（使用continue跳出当前循环并进入下一次循环）  
                        moveBlock(board, nx, y, x, y);  
                    }  
                }  
            case 'W': // 向西移动箱子，目标位置为左方空格或者撞墙为止  
                while (true) {  
                    nx--; // 左移一格  
                    if (nx == -1 || board[nx * BOARD_SIZE + y] == WALL) { // 到左方边界或者撞墙，停止移动  
                        break; // 退出循环，等待下一个命令输入  
                    } else if (!moveBlock(board, nx, y, x, y)) { // 如果无法移动到新的位置，则等待下一个命令输入（显示错误信息）并退出循环（使用return）  
                        return 0; // 在C++中，return 0 表示程序正常退出，非0表示异常退出，这个在main函数中很常见。在这里退出游戏。moveBlock(board, x, y, x, ny);       }   // 更新箱子的当前位置和目标位置并继续循环移动箱子直到撞墙或者到达新的命令为止（使用continue跳出当前循环并进入下一次循环）
            case 'S': // 向南移动箱子，目标位置为下方空格或者撞墙为止  
                while (true) {
                    ny++; // 下移一格  
                    if (ny == BOARD_SIZE || board[x * BOARD_SIZE + ny] == WALL) { // 到底或者撞墙，停止移动  
                        break; // 退出循环，等待下一个命令输入  
                    }
                    else if (!moveBlock(board, x, y, x, ny)) { // 如果无法移动到新的位置，则等待下一个命令输入（显示错误信息）并退出循环（使用return）  
                        return 0; // 在C++中，return 0 表示程序正常退出，非0表示异常退出，这个在main函数中很常见。在这里退出游戏。  
                    }
                    else { // 如果成功移动到新的位置，更新箱子的当前位置和目标位置并继续循环移动箱子直到撞墙或者到达新的命令为止（使用continue跳出当前循环并进入下一次循环）  
                        moveBlock(board, x, y, x, ny);
                    }
                }
            case 'E': // 向东移动箱子，目标位置为右方空格或者撞墙为止  
                while (true) {
                    nx++; // 右移一格  
                    if (nx == BOARD_SIZE || board[nx * BOARD_SIZE + y] == WALL) { // 到右方边界或者撞墙，停止移动  
                        break; // 退出循环，等待下一个命令输入  
                    }
                    else if (!moveBlock(board, nx, y, x, y)) { // 如果无法移动到新的位置，则等待下一个命令输入（显示错误信息）并退出循环（使用return）  
                        return 0; // 在C++中，return 0 表示程序正常退出，非0表示异常退出，这个在main函数中很常见。在这里退出游戏。  
                    }
                    else { // 如果成功移动到新的位置，更新箱子的当前位置和目标位置并继续循环移动箱子直到撞墙或者到达新的命令为止（使用continue跳出当前循环并进入下一次循环）  
                        moveBlock(board, nx, y, x, y);
                    }
                }
            case 'W': // 向西移动箱子，目标位置为左方空格或者撞墙为止  
                while (true) {
                    nx--; // 左移一格  
                    if (nx == -1 || board[nx * BOARD_SIZE + y] == WALL) { // 到左方边界或者撞墙，停止移动  
                        break; // 退出循环，等待下一个命令输入  
                    }
                    else if (!moveBlock(board, nx, y, x, y)) { // 如果无法移动到新的位置，则等待下一个命令输入（显示错误信息）并退出循环（使用return）  
                        return 0; // 在C++中，return 0 表示程序正常退出，非0表示异常退出，这个在main函数中很常见。在这里退出游戏。
                        else { // 如果成功移动到新的位置，更新箱子的当前位置和目标位置并继续循环移动箱子直到撞墙或者到达新的命令为止（使用continue跳出当前循环并进入下一次循环）  
                moveBlock(board, nx, y, x, y);  
            }  
        }  
    }  
}