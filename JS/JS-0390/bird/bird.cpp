#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
const int M=5050;
ll C,T,n,p,a[M],sum[M];
ll qpow(ll base,ll x)
{
    ll res=1;
    while(x)
    {
        if(x&1) res=res*base%mod;
        base=base*base%mod;
        x/=2;
    }
    return res;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        if(n==1)
        {
            if(a[1]==0) cout<<1+p<<'\n';
            else cout<<p<<'\n';
            continue;
        }
        cout<<qpow(p,sum[n])<<'\n';
    }
    return 0;
}
//I love wxc in JuRong senior high school in grade 1 class 13.
