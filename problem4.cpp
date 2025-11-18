#include <iostream>
using namespace std;

void fixNeg(int* arr, int size) {
    int* end = arr + size;
    while (arr < end) {
        if (*arr < 0) *arr = 0;
        arr++;
    }
}

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    fixNeg(a, n);
    for (int i = 0; i < n; i++)
        cout << a[i];
}
