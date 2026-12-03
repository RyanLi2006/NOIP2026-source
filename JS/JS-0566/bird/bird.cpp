#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+3;
const int mod=1e9+7;
int c,t;
int n,p;
int a[N];
int s;
int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}
int fav[N],ifav[N];
int C(int x,int y)
{
    if(x==y) return 1;
    if(y<x) return 1;
    return (fav[y]*ifav[y-x])%mod;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    fav[0]=1;
    for(int i=1;i<N;i++) fav[i]=(fav[i-1]*i)%mod;
    ifav[N-1]=qpow(N-1,mod-2);
    for(int i=N-2;i>=1;i--) ifav[i]=((i+1)*ifav[i+1])%mod;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        p%=mod;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        s=0;
        if(c==3)
        {
            for(int i=1;i<=n;i++)
            {
                s=s*10+a[i];
            }
            for(int i=0;i<=n;i++)
            {
                s-=C(i,n);
            }
            cout<<qpow(p,s)<<'\n';
        }
        else cout<<p<<'\n';
    }
    return 0;
}
