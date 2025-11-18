#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    double sum = 0;
    for (const double* p = arr; p < arr + size; p++)
        sum += *p;
    *result = sum / size;
}

int main() {
    int n;
    cin >> n;
    double a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    double result;
    avg(a, n, &result);
    cout << result;
}
