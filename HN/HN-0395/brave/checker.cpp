#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("brave10.ans","r",stdin);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    unsigned long long sum=0,ans=0;
    long long n;
    while(cin>>n){
        sum+=n;
        ans^=(sum+n);
    }
    cout<<sum<<" "<<ans<<"\n";
}
/*

*/
