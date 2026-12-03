#include<bits/stdc++.h>
using namespace std;
int a[6005];
long long qpow(long long a,long long b,long long mod){
    long long ans=1;
    while(b){
        a=(a*a)%mod;
        if(b&1) ans=(ans*a)%mod;
        b>>=1;
    }
    return ans%mod;
}
const long long mo=1e9+7;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];

            cout<<qpow(n,n,mo)<<'\n';

    }
    return 0;
}

