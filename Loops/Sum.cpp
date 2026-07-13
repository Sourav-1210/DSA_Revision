#include<iostream>
using namespace std;

int main(){
    //Method 1
    int n;
    cin>>n;

    int sum = 0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    cout<<sum<<endl;

    //Method 2;
    int ans = (n*(n+1))/2;
    cout<<ans;
}