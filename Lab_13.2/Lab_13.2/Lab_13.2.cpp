#include <iostream>
using namespace std;

// Шаблон класу ArrayStats
template <typename T>
class ArrayStats {
private:
    T* data;
    int size;

public:
    ArrayStats(T arr[], int n) {
        size = n;
        data = new T[n];
        for (int i = 0; i < n; i++) {
            data[i] = arr[i];
        }
    }

    ~ArrayStats() {
        delete[] data;
    }

    T diff() const {
        if (size <= 0)
            throw "Array is empty!";

        T minVal = data[0];
        T maxVal = data[0];

        for (int i = 1; i < size; i++) {
            if (data[i] < minVal) minVal = data[i];
            if (data[i] > maxVal) maxVal = data[i];
        }

        return maxVal - minVal;
    }
};

int main() {
    int arrInt[] = { 10, 3, -2, 8, 0 };
    double arrDouble[] = { 1.1, 5.5, -3.2, 0.7 };

    ArrayStats<int> statsInt(arrInt, 5);
    ArrayStats<double> statsDouble(arrDouble, 4);

    cout << "INT diff = " << statsInt.diff() << endl;
    cout << "DOUBLE diff = " << statsDouble.diff() << endl;

    return 0;
}
