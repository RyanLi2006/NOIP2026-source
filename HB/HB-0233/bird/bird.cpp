#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
int cc,tc,n,p,a[500005],fa[500005],ta[500005],fp[500005],ans;
map<int,int> isvis;
int hsh()
{
    int ret=0;
    for(int i = 1; i <= n; i++)
    {
        ret*=13;
        ret+=fa[i];
        // cout<<fa[i]<<' ';
    }
    // cout<<'\n';
    return ret;
}
void dfs(int layer)
{
    if(layer>n)
    {
        for(int i = 1; i <= n; i++)
        {
            fa[i]=ta[i];
            // cout<<fa[i]<<'a';
        }
        // cout<<'\n';
        for(int i = 1; i <= n; i++)
        {
            if(fa[i]==0) continue;
            for(int j = i+1; j <= fa[i]; j++)
            {
                if(fa[j]<=i||fa[j]==0)
                {
                    return;
                }
            }
            for(int j = i-1; j >= fa[i]; j--)
            {
                if(fa[j]>=i||fa[j]==0)
                {
                    return;
                }
            }
        }
        int nsu=0;
        for(int i = 1; i <= n; i++)
        {
            if(fa[i]==0) fa[i]=a[i];
            nsu+=fa[i];
        }
        int nhs=hsh();
        if(isvis[nhs]==0) ans=(ans+fp[nsu])%mod;
        isvis[nhs]++;
        return;
    }
    for(int i = 0; i <= n; i++)
    {
        ta[layer]=i;
        dfs(layer+1);
    }
    return;
}
void solve()
{
    isvis.clear();
    cin>>n>>p;
    fp[0]=1;
    for(int i = 1; i <= n*n; i++) fp[i]=(fp[i-1]*p)%mod;
    for(int i = 1; i <= n; i++) cin>>a[i];
    ans=0;
    dfs(1);
    cout<<ans<<'\n';
    return;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>cc>>tc;
    while(tc--) solve();
    return 0;
}