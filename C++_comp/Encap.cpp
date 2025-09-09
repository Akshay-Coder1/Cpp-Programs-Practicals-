#include <iostream>
using namespace std;

class Example {
    private: 
        int age;

    public: 
    string name;
        void setAge(int a) {
            if(age>0) {
                age = a;
            }
        }
        int getAge() {
            return age;
        }
};
int main() {

    Example ex;
    ex.name = "akshay";
    ex.setAge(21);
    cout<<ex.getAge();
    
}