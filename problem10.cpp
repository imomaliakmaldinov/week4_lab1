#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int x, y;
    cin>>x>>y;
    float d = sqrt(x*x+y*y);
    if (d <=10) {
        cout << "Point ("<<x<<","<<y<<") is in circle";
    } else {
        cout << "Point ("<<x<<","<<y<<") is not in  circle";
    }
    return 0;
}