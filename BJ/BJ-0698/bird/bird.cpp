#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
int c, t, n, a[505];
ll p, ans;
ll pw(ll a, ll b)
{
    if(b==0) return 1;
    ll t=pw(a, b/2)%mod;
    if(b&1) return t*t%mod*a%mod;
    return t*t%mod;
}
map<string, int> vis;
void dfs(string s)
{
    if(vis.count(s)) return;
    vis[s]=1;
    int cnt=0;
    for(int i=0;i<n;i++)
    {
        cnt+=s[i];
    }
    ans=(ans+pw(p, cnt))%mod;
    for(int i=0;i<n;i++)
    {
        for(int l=0;l<=i;l++)
        {
            for(int r=i;r<n;r++)
            {
                string t="";
                for(int j=0;j<n;j++)
                {
                    if(l<=j&&j<=r) t+=char(i+1);
                    else t+=s[j];
                }
                dfs(t);
            }
        }
    }
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    if(c<=2)
    {
        while(t--)
        {
            cin>>n>>p;
            vis.clear();
            string t="";
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                t+=char(a[i]);
            }
            ans=0;
            dfs(t);
            cout<<ans<<"\n";
        }
    }
    return 0;
}
