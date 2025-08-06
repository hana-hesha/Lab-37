//File Name: Lab 37
//Author: Eng. Hana Hesham
//Version: 1
//purpose: program in C++ to swap 2 arrays indices
//Date: 8/5



#include <iostream>
using namespace std;

int main() {
    int array[3];
    array[1] = 5;
    array[2] = 3;

    cout << "A[1] = " << array[1] << endl;
    cout << "A[2] = " << array[2] << endl;

    int temp = array[1];
    array[1] = array[2];
    array[2] = temp;

    cout << "A[1] = " << array[1] << endl;
    cout << "A[2] = " << array[2] << endl;

    return 0;
}
