#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    int* maxPtr = arr;
    for (int* p = arr + 1; p < arr + size; p++)
        if (*p > *maxPtr)
            maxPtr = p;
    return maxPtr;
}

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    cout << *findMax(a, n);
}
