#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,p,ans=0;
int a[5005];
const int mod=1e9+7;
map<vector<int>,bool> vis;
int light_pow(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b%2) ans=(ans*a)%mod;
        a=(a*a)%mod;
        b/=2;
    }
    return ans;
}
void dfs()
{
    vector<int> d;
    int sum=0;
    for(int i=1;i<=n;i++) d.push_back(a[i]),sum+=a[i];
    if(vis[d]) return;
    vis[d]=true;
    ans=(ans+light_pow(p,sum))%mod;
    int pre[17];
    for(int i=1;i<=n;i++) pre[i]=a[i];
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j++)
        {
            for(int k=i;k<=j;k++)
            {
                for(int l=i;l<=j;l++) a[l]=k;
                dfs();
                for(int l=i;l<=j;l++) a[l]=pre[l];
            }
        }
    }
    return;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        ans=0;
        dfs();
        cout<<ans<<'\n';
        vis.clear();
    }
    return 0;
}