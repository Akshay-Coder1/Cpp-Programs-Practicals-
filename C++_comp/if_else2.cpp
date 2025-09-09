#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int x;
    cout<<"Enter no- ";
    cin>>x;
    if((x % 5) == 0) {
        cout<<"Yes";
    }
    else {
        cout<<"No";
    }
}