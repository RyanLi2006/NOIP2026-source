#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int cid,ttt;
int n,p,a[5010];
int ans;
int qp(int a,int b)
{
    int r=1;
    a%=mod;
    while(b>0)
    {
        if(b&1) r=r*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return r;
}
int pos[5010];
void dfs(int k)
{
    if(k==n+1)
    {
        int sum=1;
        pos[0]=0;
        for(int i=1;i<=n;i++)
        {
            if(pos[i]==0&&a[i]!=0) return ;
            else if(pos[i]<pos[i-1]&&pos[i-1]!=i-1&&pos[i-1]!=a[i-1]) return;
            sum=sum*qp(p,pos[i])%mod;
        }
        // // for(int i=1;i<=n;i++) cout<<pos[i]<<' ';
        // cout<<"\n";
        ans=(ans+sum)%mod;
        return ;
    }
    for(int i=0;i<=n;i++)
    {
        pos[k]=i;
        dfs(k+1);
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>cid>>ttt;
    while(ttt--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}