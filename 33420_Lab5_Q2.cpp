#include<iostream>
using namespace std;
int main()
{
    int a; 
        int sum;
    while(true){
        
        cout<<"Number of times to print the line"<<endl;
        cin>>a;
        if(a<0){
            break;
        }
            for(int i=0; i<a; i++){
                cout<<"CL1002 exam is in the week 09"<<endl;
            }
            sum+=a;
    }
            cout<<"Total number is"<<sum<<endl;
       
}