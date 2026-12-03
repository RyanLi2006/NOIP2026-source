#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll c,t,n,p,qp[5005];
ll a[5005],now[20][20],ans,px[20];
bool vis[20];
unordered_set<ll> mp;
void dfs(ll x)
{
    ll tmp=0,cnt=0;
    for(int i=1;i<=n;i++)
    {
        tmp+=now[x][i]+1;
        tmp*=n+2;
        cnt+=now[x][i];
    }
    if(!mp.count(tmp))
    {
        mp.insert(tmp);
        ans+=qp[cnt];
        ans%=mod;
    }
    if(x==n)return ;
    for(int i=1;i<=n;i++)
    {
        now[x+1][i]=now[x][i];
    }
    dfs(x+1);
    for(int i=px[x+1];i>=1;i--)
    {
        for(int j=px[x+1];j<=n;j++)
        {
            for(int k=1;k<=n;k++)
            {
                now[x+1][k]=now[x][k];
            }
            for(int k=i;k<=j;k++)
            {
                now[x+1][k]=px[x+1];
            }
            dfs(x+1);
        }
    }
}
void work(ll x)
{
    if(x>n)
    {
        dfs(0);
        return;
    }
    for(int i=1;i<=n;i++)
    {
        if(!vis[i])
        {
            vis[i]=1;
            px[x]=i;
            work(x+1);
            vis[i]=0;
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(c<=2)
        {
            qp[0]=1;
            for(int i=1;i<=n*n;i++)
            {
                qp[i]=qp[i-1]*p%mod;
            }
            for(int i=1;i<=n;i++)
            {
                now[0][i]=a[i];
            }
            work(1);
            cout<<ans<<endl;
        }
    }
    return 0;
}
