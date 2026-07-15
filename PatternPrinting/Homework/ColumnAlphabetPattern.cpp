#include<iostream>
using namespace std;

// F G H I J K 
// F G H I J K 
// F G H I J K 
// F G H I J K 
// F G H I J K 

int main(){
    int row,col;
    cin>>row>>col;

    for(int i=1;i<=row;i++){
        for(int j=1;j<=col;j++){
            cout<<char('A'+j+4)<<" ";
        }
        cout<<endl;
    }
}