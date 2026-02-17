#include <iostream>
using namespace std;

int main() {
    int a;
    int b;
    
    cout<<"Enter first number ";
    cin>>a;
    
    cout<<"Enter second number ";
    cin>>b;
    
    int Addition=a+b;
    int Subt=a-b;
    int mult=a*b;
    int division=a/b;
    int reminder=a%b;
    
    cout<<"Addition= "<<Addition<<endl;
    cout<<"subtraction= "<<Subt<<endl;
    cout<<"Multiplication= "<<mult<<endl;
    cout<<"qoutient= "<<division<<endl;
    cout<<"Remainder= "<<reminder<<endl;
    
    
    

    return 0;
}