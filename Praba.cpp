#include <iostream>
using namespace std;

int a = 5;

int main() {
    int b = 25;
    cout << b;
    cout << a;
    {
        int c = 5 * a;
    }
    return 0;
}
