#include<bits/stdc++.h>
using namespace std;
int c,t,n,p;
int mod=1e9+7;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        long long i=1;
        for(int j=1;j<=n;j++)(i*=j)%=mod;
        cout<<i<<'\n';
    }
    return 0;
}