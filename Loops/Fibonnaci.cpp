#include<iostream>
using namespace std;

int main(){
    int num;
    cin>>num;
    int a = 0;
    int b = 1;
    int c;
    if(num==1){
        cout<<a<<" ";
        return 0;
    }
    if(num==2){
        cout<<b<<endl;
        return 0;
    }
    for(int i=2;i<num;i++){
        c = a+b;
        a = b;
        b = c;
    }
    cout<<b;
}