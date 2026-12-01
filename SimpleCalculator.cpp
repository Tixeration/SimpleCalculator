#include <iostream>
using namespace std;
int main() {
    double a, b;
    char o;
    while (true) {
        cout<<"enter the first number"<<endl;
        cin>>a;
        cout<<"enter a operation, like + - / or *"<<endl;
        cin>>o;
        cout<<"enter the second number"<<endl;
        cin>>b;
        cout<<"result of the problem:"<<endl;
        if (o == '+') {
            cout<<a+b<<endl;
        }
        else if (o == '-') {
            cout<<a-b<<endl;
        }
        else if (o == '/') {
            cout<<a/b<<endl;
        }
        else if (o == '*') {
            cout<<a*b<<endl;
        }
    }
    return 0;
}