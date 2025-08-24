// LOOPS

#include<iostream>
using namespace std;

int main(){

    // while loop
    int n=5;
    int i=1;
    while(i<=5){
        cout<<i<<" ";
        i++;
    }

    // for loop
    int n=5;
    for(int i=1; i<=5;i++){
        cout<<i;
    }

    // sum of number 1 to n

    int n=5;
    int i=1;
    int sum =0;

    while(i<=5){
       sum+=i;
       i++;

    }
    cout<<"sum="<<sum<<endl;

    int n=20;
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=1;
    }
    cout<<"sum="<<sum<<endl;
    

    // sum of all odd num from 1 to n
     int n=50;
     for(int i=1;i<=n;i++){
        if(i%2 !=0){
            cout<<i<<" ";
        }
        cout<<endl;
     }

     int n=50;
     int i=1;
     while(i<=n){
        if(i%2 !=0){
            cout<<i<<" ";
            i++;
        }
     }

    //  check if a number is prime or not prime 
    bool isprime=true;
    for(int i=2;i<=n-1;i++){
        if(n%i==0){
            isprime=false;
            break;
        }

    }

    // nested loop
    int n=5;
    for(int i=1;i<=5;i++){
        int m=5;
        for(int j=1;j<=m;j++){
            cout<<"*";
        }
    }

   
    return 0;
}