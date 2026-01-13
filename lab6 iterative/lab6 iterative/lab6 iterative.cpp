#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void generateArray(int arr[], int size, int min, int max) {
    for (int i = 0; i < size; i++) {
        arr[i] = min + rand() % (max - min + 1);
    }
}

void printArray(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << setw(4) << arr[i];
    }
    cout << endl;
}

int countByCriterion(const int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] < 0 && i % 3 != 0) {
            count++;
        }
    }
    return count;
}

int sumByCriterion(const int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] < 0 && i % 3 != 0) {
            sum += arr[i];
        }
    }
    return sum;
}

void replaceByCriterion(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (arr[i] < 0 && i % 3 != 0) {
            arr[i] = 0;
        }
    }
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
