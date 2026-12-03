#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=7;
int c,T,n,p,a[N],pw[N],ans;
bool dp[N][N];
vector<int>vec;
void check()
{
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++)
    {
        if(vec[i]==i)
        dp[i][i]=1;
    }
    for(int i=2;i<=n;i++)
    {
        for(int l=1;l+i-1<=n;l++)
        {
            int r=l+i-1;
            if(vec[l]>=l&&vec[l]<=r)
            dp[l][r]|=dp[l+1][r];
            if(vec[r]<=r&&vec[r]>=l)
            dp[l][r]|=dp[l][r-1];
            for(int k=l;k<r;k++)
            {
                dp[l][r]|=(dp[l][k]&dp[k+1][r]);
            }
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(a[i]==vec[i])
        dp[i][i]=1;
    }
    for(int i=2;i<=n;i++)
    {
        for(int l=1;l+i-1<=n;l++)
        {
            int r=l+i-1;
            if(a[l]==vec[l])
            dp[l][r]|=dp[l+1][r];
            if(a[r]==vec[r])
            dp[l][r]|=dp[l][r-1];
            for(int k=l;k<r;k++)
            {
                dp[l][r]|=(dp[l][k]&dp[k+1][r]);
            }
        }
    }
    if(dp[1][n]==1)
    {
        int s=1;
        for(int i=1;i<=n;i++)
        {
            s*=pw[vec[i]];
            s%=mod;
        }
        ans+=s;
        ans%=mod;
    }
    return;
}
void dfs(int x)
{
    if(x==n+1)
    {
        check();
        return;
    }
    for(int i=1;i<=n;i++)
    {
        vec.push_back(i);
        dfs(x+1);
        vec.pop_back();
    }
    if(a[x]==0)
    {
        vec.push_back(0);
        dfs(x+1);
        vec.pop_back();
    }
    return;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    vec.push_back(0);
    cin>>c>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>p;
        pw[0]=1;
        for(int i=1;i<=n;i++)
        {
            pw[i]=pw[i-1]*p;
            pw[i]%=mod;
            cin>>a[i];
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}