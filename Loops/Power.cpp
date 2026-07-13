#include<iostream>
using namespace std;

int main(){
    int base,power;
    cin>>base>>power;
    int ans = 1;
    for(int i=1;i<=power;i++){
        ans = ans*base;
    }
    cout<<ans;
}