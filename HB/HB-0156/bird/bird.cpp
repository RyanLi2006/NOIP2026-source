#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const int mod=1e9+7;
int n,p;
int a[N];
int ans=0;

int qp(int x,int y)
{
    int res=1;
    while(y)
    {
        res%=mod;x%=mod;
        if(y&1)res*=x;
        x*=x;y/=2;
    }
    return res%mod;
}

void dfs(int u,int ls,int s)
{
    if(u>n)
    {
        ans+=qp(p,s)%mod;ans%=mod;
        return;
    }

    for(int i=ls;i<=n;i++)
        dfs(u+1,i,s+i);
        
    return;
}

void solve()
{
    ans=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    dfs(1,1,0);
    cout<<ans%mod<<"\n";
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int cid,t;cin>>cid>>t;
    while(t--)solve();
    return 0;
}