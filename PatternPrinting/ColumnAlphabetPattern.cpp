#include<iostream>
using namespace std;

// a b c d e 
// a b c d e 
// a b c d e 
// a b c d e 
// a b c d e

int main(){
    int row,col;
    cin>>row>>col;

    for(int i=1;i<=row;i++){
        for(int j=1;j<=col;j++){
            cout<<(char)('a'+(j-1))<<" ";
        }
        cout<<endl;
    }
}