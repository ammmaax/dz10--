#include <iostream>
using namespace std;

const int SIZE = 10;

void productArray(int* arr, int* mult) {
    *mult = 1; 
    for (int i = 0; i < SIZE; i++) {
        *mult *= arr[i];
    }
}

int main() {
    int arr[SIZE] = {1, 2, 3, 4, 5, 1, 2, 1, 1, 2}; 
    int mult;
    productArray(arr, &mult);
    cout << "Добуток елементів масиву: " << mult << endl;
    return 0;
}
