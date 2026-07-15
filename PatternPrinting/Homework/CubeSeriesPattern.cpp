#include<iostream>
using namespace std;

// 1 8 27 64 125 216 
// 1 8 27 64 125 216 
// 1 8 27 64 125 216 
// 1 8 27 64 125 216 
// 1 8 27 64 125 216

int main(){
    int row,col;
    cin>>row>>col;

    for(int i=1;i<=row;i++){
        for(int j=1;j<=col;j++){
            cout<<j*j*j<<" ";
        }
        cout<<endl;
    }
}