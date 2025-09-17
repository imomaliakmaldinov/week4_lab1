#include <iostream>
using namespace std;
int main() {
    int s;
    cin>>s;
    if (s < 20) {
        cout << "Too slow";
    } else if (s < 80) {
        cout << "Too fast";
    } else {
        cout << "just right";
    }
    return 0;
}