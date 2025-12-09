#include <iostream>
using namespace std;

// Шаблон функції
template <typename T>
T diffMaxMin(T arr[], int size) {
    if (size <= 0) {
        throw "Array size must be positive!";
    }

    T minVal = arr[0];
    T maxVal = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < minVal)
            minVal = arr[i];
        if (arr[i] > maxVal)
            maxVal = arr[i];
    }

    return maxVal - minVal;
}


int main() {
    int arr1[] = { 5, 2, 9, -1, 4 };
    double arr2[] = { 1.5, 3.2, -0.5, 7.7 };

    cout << "int diff = " << diffMaxMin(arr1, 5) << endl;
    cout << "double diff = " << diffMaxMin(arr2, 4) << endl;

    return 0;
}
