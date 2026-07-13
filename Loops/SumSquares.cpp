#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int sum = 0;
    for(int i=1;i<=n;i++){
        sum+=i*i;
    }
    cout<<sum<<endl;

    int ans = (n*(n+1)*(2*n+1))/6;
    cout<<ans;
}