#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
    return x*f;
}
unordered_map<int,bool> mp;
int n,p,a[7];
long long ans;
long long power(long long temp,int m)
{
    long long res=1;
    while(m)
    {
        if(m&1) res=res*temp%mod;
        temp=temp*temp%mod;
        m>>=1;
    }
    return res;
}
int id()
{
    int x=0;
    for(int i=1;i<=n;i++) x=x*10+a[i];
    return x;
}
void dfs()
{
    int x=id();
    if(mp[x]) return;
    mp[x]=1;
    int cnt=0;
    for(int i=1;i<=n;i++) cnt+=a[i];
    ans=(ans+power(1ll*p,cnt))%mod;
    int re[7];
    memcpy(re,a,sizeof a);
    for(int i=1;i<=n;i++)
    {
        for(int l=1;l<=i;l++)
        {
            for(int j=l;j<=i;j++) a[j]=i;
            for(int r=i;r<=n;r++)
            {
                a[r]=i;
                dfs();
            }
            memcpy(a,re,sizeof re);
        }
    }
}
int main()
{
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
    int c=read(),t=read();
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        ans=0;
        dfs();
        cout<<ans<<"\n";
    }
    return 0;
}
