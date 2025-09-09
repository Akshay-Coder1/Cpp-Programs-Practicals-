#include <iostream>
#include <string>
using namespace std;
class Example {
    public : 
    int no;
    string name;
    Example(string n, int no, int s) {
        this->name = n;
        this->no = no;
        this->sp = s;
    }

    void print(){
    cout<<"Name- "<<this->name<<" no - "<<this->no<<" "<<this->sp<<endl;

    }


    private :
    int sp;
};
int main() {
    // cout<<"helo world"<<endl;
    // string a = "akshay";
    // int b = 34;
    // int * ptra;
    // ptra = &b;
    // cout<<"Value is "<<*ptra<<endl;
    // cout<<"Address is "<<&b<<endl;
    // cout<<"Address is "<<ptra<<endl;
    // cout<<a.substr(2, 3);

    Example ex("Akshay", 7, 777);
    // ex.no = 10;
    // ex.name = "Akshay";

    ex.print();
    // cout<<"Name- "<<ex.name<<"no - "<<ex.no<<endl;

    return 0;
}