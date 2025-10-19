
#include<iostream>
using namespace std;
int main(){
    int a, b;
    cout<<"Enter two numbers";
    cin>>a;
    cin>>b;
    while(a!=b){
    a=a>>2;
    b=b*b;
    cout<<"# 1st Number"<<a<<endl;
    cout<<"# 2nd Number"<<b<<endl;
    }
    
}