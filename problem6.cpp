#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr)
        cout << "null";
    else
        cout << *p;
}

int main() {
    string s;
    cin >> s;
    int* p;
    if (s == "n")
        p = nullptr;
    else {
        int x = stoi(s);
        p = &x;
    }
    printIfValid(p);
}
