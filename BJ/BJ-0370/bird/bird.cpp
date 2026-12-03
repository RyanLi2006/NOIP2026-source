#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,pp,mod=1e9+7,ans;
int b[10],vis[200005],cntt;
int mi(int x,int y)
{
    int tmp=x,ans=1;
    while(y)
    {
        if(y%2==1) ans=ans*tmp%mod;
        tmp=tmp*tmp%mod;
        y/=2;
    }
    return ans;
}
int qz()
{
    int val=1,cnt=0;
    for(int i=n;i>=1;i--) cnt+=val*b[i],val*=8;
    return cnt;
}
int va()
{
    int s=0;
    for(int i=1;i<=n;i++) s+=b[i];
    return mi(pp,s);
}
void dfs()
{
    int p=qz();
    if(vis[p]) return ;
    vis[p]=1;
    ans=(ans+va())%mod;
    int a[100];
    for(int i=1;i<=n;i++) a[i]=b[i];
    for(int l=1;l<=n;l++)
    for(int r=l;r<=n;r++)
    for(int k=l;k<=r;k++)
    {
        for(int i=l;i<=r;i++) b[i]=k;
        dfs();
        for(int i=1;i<=n;i++) b[i]=a[i];
    }
    return ;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T; cin>>c>>T;
    while(T--)
    {
        cin>>n>>pp;
        ans=0;
        memset(vis,0,sizeof(vis));
        for(int i=1;i<=n;i++) cin>>b[i];
        dfs();
        cout<<(ans+mod)%mod<<endl;
    }
}
