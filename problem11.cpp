#include <iostream>
using namespace std;
int main() {
    float w1, p1, w2, p2;
    cin>>w1>>p1;
    cin>>w2>>p2;
    if (p1>p2) {
        cout<<"Package 2 has a better price";
    } else if (p1<p2) {
        cout<<"Package 1 has a better price";
    } else {
        cout<<"Both packages have the same price";
    }
    return 0;
}