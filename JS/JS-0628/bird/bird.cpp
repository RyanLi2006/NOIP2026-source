#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5005,mod=1e9+7;
ll c,t,n,p,ans;
vector<int> v;
map<vector<int>,int> mp;
ll qpow(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1) res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}
void dfs()
{
    if(mp[v]==true) return;
    mp[v]=true;
    ll sum=0;
    for(int i=1;i<=n;i++) sum+=v[i];
    ans+=qpow(p,sum);
    ans%=mod;
    for(int l=1;l<=n;l++)
    {
        for(int x=l;x<=n;x++)
        {
            for(int r=x;r<=n;r++)
            {
                vector<int> lst;
                lst=v;
                for(int j=l;j<=r;j++) v[j]=x;
                dfs();
                v=lst;
            }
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
        cin>>n>>p;
        vector<int> a(n+1,0);
        mp.clear();
        for(int i=1;i<=n;i++) cin>>a[i];
        v=a;
        ans=0;
        dfs();
        cout<<ans<<"\n";
    }
    return 0;
}
