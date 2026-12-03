#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int maxn=5010;
const int mod=1e9+7;
const ull B=13331;
int cid,tc,n,p,a[maxn],ans,pw[maxn];
unordered_map<ull,int> mp;
inline int read()
{
    int x=0,f=1;char ch=getchar();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-')f=-f;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}
inline void dfs()
{
    ull H=0;for(int i=1;i<=n;i++)H=H*B+a[i]+1;
    if(mp.count(H))return;
    //for(int i=1;i<=n;i++)printf("%d ",a[i]);
    //puts("");
    mp[H]=1;int res=1;
    for(int i=1;i<=n;i++)(res*=pw[a[i]])%=mod;
    (ans+=res)%=mod;
    vector<int> tmp(n+1);for(int i=1;i<=n;i++)tmp[i]=a[i];
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j>=1;j--)a[j]=i,dfs();
        for(int j=1;j<=n;j++)a[j]=tmp[j];
        for(int j=i;j<=n;j++)a[j]=i,dfs();
        for(int j=1;j<=n;j++)a[j]=tmp[j];
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cid=read();tc=read();
    while(tc--)
    {
        n=read();p=read();
        pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
        for(int i=1;i<=n;i++)a[i]=read();
        mp.clear();ans=0;
        dfs();printf("%lld\n",ans);
    }
    return 0;
}
