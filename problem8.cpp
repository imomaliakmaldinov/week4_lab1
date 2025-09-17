#include <iostream>
using namespace std;
int main() {
    char ch;
    cin>>ch;
    if(ch>='a' and ch<='z') {
        cout<<"Lowercase alphabet";
    } else if(ch>='A' and ch<='Z') {
        cout<<"Uppercase alphabet";
    } else {
        cout<<"No alphabet";
    }
    return 0;
}