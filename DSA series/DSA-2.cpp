#include<iostream>
using namespace std;

int main(){
    // system define
    int a=2, b=4;
    int sum=a+b;
    cout<<sum;

    // user define
    int a,b;
    cout<<"enter value a:"<<endl;
    cin>>a;
    cout<<"enter value b:"<<endl;
    cin>>b;
    cout<<"sum ="<<a+b<<endl;
    cout<<"difference ="<<a-b<<endl;
    cout<<"division ="<<a/b<<endl;
    cout<<"product ="<<a*b<<endl;
    cout<<"modulo ="<<a%b<<endl;

    // post increment
    int a=10;
    int b=a++;
    cout<<"b="<<b<<endl;
    cout<<"a="<<a<<endl;

    // pre-increment
    int c=++a;
    cout<<"c="<<c<<endl;
    cout<<"a="<<a<<endl;

    // post decrement
    int a=10;
    int b=a--;
    cout<<"b="<<b<<endl;
    cout<<"a="<<a<<endl;

     // pre-decrement
    int c=--a;
    cout<<"c="<<c<<endl;
    cout<<"a="<<a<<endl;

    return 0;
}