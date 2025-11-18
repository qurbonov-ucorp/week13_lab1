#include <iostream>
using namespace std;

int countValid(int** arr, int size) {
    int count = 0;
    for (int** p = arr; p < arr + size; p++)
        if (*p != nullptr)
            count++;
    return count;
}

int main() {
    int n;
    cin >> n;
    int* arr[n];
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x == 0)
            arr[i] = nullptr;
        else
            arr[i] = new int(x);
    }
    cout << countValid(arr, n);
    for (int i = 0; i < n; i++)
        if (arr[i] != nullptr)
            delete arr[i];
}
