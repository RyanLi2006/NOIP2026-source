#include <bits/stdc++.h>
using namespace std;
const int mod=1000000007,N=5005;
int c,t;
long long n,p,a[N],ans;
long long qpow(long long a,long long p){
    long long ret=1;
    while(p){
        if (p%2==1) ret=ret*a%mod;
        a=a*a%mod;
        p>>=1;
    }
    return ret;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        ans=0;
        for (int i=1;i<=n;++i){
            cin>>a[i];
        }

    }
    return 0;
}
