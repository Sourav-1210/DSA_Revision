#include<iostream>
using namespace std;

// 5 4 3 2 1 
// 5 4 3 2 1 
// 5 4 3 2 1 
// 5 4 3 2 1 
// 5 4 3 2 1

int main(){
    int row,col;
    cin>>row>>col;

    for(int i=1;i<=row;i++){
        for(int j=col;j>=1;j--){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}