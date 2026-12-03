#include<bits/stdc++.h>
#define MOD 998244353
#define maxn 5050

using namespace std;
typedef long long ll;

inline ll read()
{
    int res=0,tmp=1;
    char ch=getchar();
    while((ch>'9'||ch<'0')&&ch!='-') ch=getchar();
    if(ch=='-') tmp=-1,ch=getchar();
    while(ch>='0'&&ch<='9') res=res*10+ch-'0',ch=getchar();
    return res*tmp;
}

ll qpow(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    read();int T=read();
    while(T--)
    {
        int n=read();
        for(int i=1;i<=n;i++) read();
        cout<<qpow(n,n)<<'\n';
    }
    return 0;
}