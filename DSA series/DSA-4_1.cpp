#include<iostream>
using namespace std;

int main(){
    // spuare pattern
    
    int n=4;
    int num=1;
    for(int i=0;i<n;i++){
    // int num=1;
        for(int j=0;j<n;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }

    int n=4;
    char ch=65;
    for(int i=0;i<n;i++){
    // char ch=65;
        for(int j=0;j<n;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }

    // // triangle pattern
    
    int n=4;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<(i+1)<<" ";
        }
        cout<<endl;
    }

     int n=4;
    for(int i=1;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<(i+1)<<" ";
        }
        cout<<endl;
    }

    int n=4;
    char ch =65;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<(i+1)<<" ";
        }
        cout<<endl;
        
    }

    
    
    return 0;
}
