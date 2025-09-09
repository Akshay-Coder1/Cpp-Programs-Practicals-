#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cout<<"Enter your no.";
    cin>>a;
    cin>>b;
    cin>>c;
    if(a>b) {
        if(a>c) {
            cout<<"a is graeter";
        }
        else {
            cout<<"c is greater";
        }
    }
    else {
        if(b>c) {
            cout<<"b is greater";
        }
        else {
            cout<<"c is greater";
        }
    }
}