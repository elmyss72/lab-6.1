#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void generateArray(int arr[], int size, int min, int max, int index = 0) {
    if (index == size) return;
    arr[index] = min + rand() % (max - min + 1);
    generateArray(arr, size, min, max, index + 1);
}

void printArray(const int arr[], int size, int index = 0) {
    if (index == size) {
        cout << endl;
        return;
    }
    cout << setw(4) << arr[index];
    printArray(arr, size, index + 1);
}

int countByCriterion(const int arr[], int size, int index = 0) {
    if (index == size) return 0;
    int add = (arr[index] < 0 && index % 3 != 0) ? 1 : 0;
    return add + countByCriterion(arr, size, index + 1);
}

int sumByCriterion(const int arr[], int size, int index = 0) {
    if (index == size) return 0;
    int add = (arr[index] < 0 && index % 3 != 0) ? arr[index] : 0;
    return add + sumByCriterion(arr, size, index + 1);
}

void replaceByCriterion(int arr[], int size, int index = 0) {
    if (index == size) return;
    if (arr[index] < 0 && index % 3 != 0) {
        arr[index] = 0;
    }
    replaceByCriterion(arr, size, index + 1);
}

int main() {
    srand(time(nullptr));

    const int SIZE = 25;
    int t[SIZE];

    generateArray(t, SIZE, -11, 13);

    cout << "Initial array:\n";
    printArray(t, SIZE);

    int count = countByCriterion(t, SIZE);
    int sum = sumByCriterion(t, SIZE);

    replaceByCriterion(t, SIZE);

    cout << "\nCount = " << count << endl;
    cout << "Sum   = " << sum << endl;

    cout << "\nModified array:\n";
    printArray(t, SIZE);

    return 0;
}
