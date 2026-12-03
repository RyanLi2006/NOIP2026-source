#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
const int N=5005;
const int P=1e5+7;
int c,t;
ll n,p,ans;
ll a[N];
ll fac[P];

inline ll read(){
    ll res=0; char ch=getchar();
    while(ch<'0'||ch>'9')ch=getchar();
    while(ch>='0'&&ch<='9')
    res=res*10+ch-'0',ch=getchar();
    return res;
}

ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1)
        res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}

ll Con(ll n,ll m){
    ll res=fac[n];
    ll inv1=qpow(fac[m],mod-2);
    ll inv2=qpow(fac[n-m],mod-2);
    return res*inv1%mod*inv2%mod;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(); t=read(); fac[0]=1;
    for(int i=1;i<=100000;++i)
    fac[i]=fac[i-1]*i%mod;
    while(t--){
        n=read();
        p=read();
        ans=0;
        for(int i=1;i<=n;++i)
        a[i]=read();
        ll s=n*n;
        for(ll i=0;i+n<=s;++i){
            ll S=Con(n-1+i,n-1);
            ans=ans+qpow(p,S);
            ans=ans%mod;
        }
        cout<<ans*2<<'\n';
    }
    return 0;
}