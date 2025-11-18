```cpp
#include <iostream>
using namespace std;

void setToHundred(int** p) {
    **p = 100;
}

int main() {
    int* x = new int;
    cin >> *x;
    setToHundred(&x);
    cout << *x << endl;
    delete x;
}
```
