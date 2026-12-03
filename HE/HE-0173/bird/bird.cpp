#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e3+5,mod=1000000007;
int Cid,T;
int n,q;
int a[N],jc[N];

int qpow(int a,int k)
{
    int ans=1;
    while(k)
    {
        if(k&1) ans=ans*a%mod;
        a=a*a%mod;
        k>>=1;
    }
    return ans;
}

int C(int n,int m){return jc[n]*qpow(jc[n-m],mod-2)%mod*qpow(jc[m],mod-2)%mod;}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >>Cid>>T;
    jc[0]=1;
    for(int i=1;i<N;++i) jc[i]=jc[i-1]*i%mod;
    while(T--)
    {
        cin >>n>>q;
        for(int i=1;i<=n;++i) cin >>a[i];
        int ans=1;
        for(int i=1;i<=n;++i) ans=(ans+qpow(q,C(n,i)))%mod;
        cout <<ans<<'\n';
    }
    return 0;
}

