#include<iostream>
using namespace std;

int main(){

// if else syntax
int n=5;
if(n<=0){
    cout<<"positive\n";

}
else{
    cout<<"negative";
}

// if elseif else syntax
int marks;
cout<<"enter the marks="<<endl;
cin>>marks;

if(marks>=90){
    cout<<"A\n";
}
else if(marks>=80 && marks<90){
    cout<<"B\n";
}
else{
    cout<<"C\n";
}

// find characters lowercase or uppercase

char ch;
cout<<"enter the char=";
cin>>ch;
if(ch>=97 && ch<=122){
    cout<<"lowercase\n";
}
else{
    cout<<"uppercase";
}
    return 0;
}