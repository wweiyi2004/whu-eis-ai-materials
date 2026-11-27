#include <iostream>
#include <cstdio>
#include <algorithm>
#include "../dsalib/BST.h"
using namespace std;

int main() {
    BST<int> bst;

    // 插入元素
    bst.insert(5);
    bst.insert(3);
    bst.insert(7);
    bst.insert(2);
    bst.insert(4);
    bst.insert(6);
    bst.insert(8);

    // 检查元素是否存在
    cout<< "Contains 5: " << bst.contains(5) << endl; // 应该输出 true
    cout<< "Contains 3: " << bst.contains(3) << endl; // 应该输出 true
    cout<< "Contains 7: " << bst.contains(7) << endl; // 应该输出 true
    cout<< "Contains 2: " << bst.contains(2) << endl; // 应该输出 true
    cout<< "Contains 4: " << bst.contains(4) << endl; // 应该输出 true
    cout<< "Contains 6: " << bst.contains(6) << endl; // 应该输出 true
    cout<< "Contains 8: " << bst.contains(8) << endl; // 应该输出 true

    cout<< "Contains 9: " << bst.contains(9) << endl; 
    cout<< "Contains 1: " << bst.contains(1) << endl; 
    cout<< "Contains 0: " << bst.contains(0) << endl;

    return 0;
}
