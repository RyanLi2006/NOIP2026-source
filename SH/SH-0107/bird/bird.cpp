#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5009;
const int MOD=1000000007;
int n;
ll p;
int a[N];
namespace BF{
bool vst[N];
int b[N];
ll ans=0;
ll qpw(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1)res=(res*a)%MOD;
        a=(a*a)%MOD;
        b>>=1;
    }
    return res;
}
map<vector<int>,bool> mp;
void dfs(int x)
{
    if(x==n+1)
    {
        ll sum=0;
        vector<int> vct;
        for(int i=1;i<=n;i++)sum+=b[i],vct.push_back(b[i]);
        if(mp[vct])return;
        mp[vct]=1;
        ans=(ans+qpw(p,sum))%MOD;
        return;
    }
    dfs(x+1);
    for(int i=1;i<=n;i++)
    {
        if(vst[i])continue;
        vst[i]=1;
        for(int l=1;l<=i;l++)
            for(int r=i;r<=n;r++)
            {
                vector<int> c;
                for(int k=l;k<=r;k++)
                {
                    c.push_back(b[k]);
                    b[k]=i;
                }
                dfs(x+1);
                for(int k=l;k<=r;k++)
                {
                    b[k]=c[k-l];
                }
            }
        vst[i]=0;
    }
}
void solve()
{
    for(int i=1;i<=n;i++)b[i]=a[i];
    ans=0;
    dfs(1);
    cout<<ans<<endl;
}
};
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        BF::solve();
    }
	return 0;
}
