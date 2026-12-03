#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9+7,bse = 131;
const int N = 80;
int c,t,n;
ll p,ans;
vector<int>a;
unordered_set<ll>st;
ll qpow(ll a,ll b)
{
    ll ret = 1;
    while(b)
    {
        if(b&1)ret = ret*a%mod;
        a = a*a%mod,b>>=1;
    }
    return ret;
}
ll geths(vector<int>v)
{
    ll ret = 0;
    for(int i = 1;i<=n;i++)ret = (ret*bse%mod + v[i])%mod;
    return ret;
}
ll calc(vector<int>v)
{
    ll sm = 0;
    for(int i = 1;i<=n;i++)sm+=v[i];
    return qpow(p,sm);
}
void dfs(vector<int>c)
{
    if(st.find(geths(c))!=st.end())return ;
    (ans+=calc(c))%=mod,st.insert(geths(c));
    for(int i = 1;i<=n;i++)
        for(int j = i;j<=n;j++)
            for(int k = i;k<=j;k++)
            {
                vector<int>nxt = c;
                for(int l = i;l<=j;l++)nxt[l]=k;
                dfs(nxt);
            }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        st.clear(),a.clear(),ans=0;
        cin>>n>>p,a.resize(n+1);
        for(int i = 1;i<=n;i++)cin>>a[i];
        dfs(a);
        cout<<ans<<"\n";
    }
    return 0;
}