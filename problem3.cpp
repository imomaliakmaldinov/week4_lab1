#include <iostream>
using namespace std;
int main() {
    int a,b,c;
    cin >> a >> b >> c;
    if (a>b and a>c) {
        cout << a << " is the largest" << endl;
    }
    else if (b>a and b>c) {
        cout << b << " is the largest" << endl;
    }
    else if (c>a and c>b) {
        cout << c << " is the largest" << endl;
    }
    return 0;
}