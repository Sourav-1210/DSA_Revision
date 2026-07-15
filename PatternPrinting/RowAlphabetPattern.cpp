#include<iostream>
using namespace std;


// a a a a a 
// b b b b b 
// c c c c c 
// d d d d d 
// e e e e e 

int main(){
    int row,col;
    cin>>row>>col;

    for(int i=1;i<=row;i++){
        for(int j=1;j<=col;j++){
            cout<<char(i+96)<<" ";
        }
        cout<<endl;
    }
}