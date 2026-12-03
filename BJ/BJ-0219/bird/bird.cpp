#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=17;
const int mod=1e9+7;
ll c,t;
ll n,p;
ll a[N];
ll ans;
ll ksm(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
map<vector<ll>,ll> mp;
ll dfs(ll x,vector<ll> q,ll sum,ll mask)
{
    if(x==n+1)
    {
        if(mp.find(q)!=mp.end())return 0;
        mp[q]=1;
        // cout<<"debug("<<mask<<')';
        // for(ll i:q)cout<<i<<' ';
        // cout<<'\n';
        return ksm(p,sum);
    }
    if((mask>>x-1)&1)
    {
        q.push_back(a[x]);
        if(!a[x])for(ll i:q)if(i==x)return 0;
        if(x>a[x]&&q[a[x]]>a[x]&&x<=q[a[x]]&&!((mask>>a[x]-1)&1))return 0;
        return dfs(x+1,q,sum+a[x],mask);
    }
    ll qwq=0;
    for(ll i=n;i>=1;i--)
    {
        if(x>i&&q[i]>i&&x<=q[i])break;
        if((mask>>i-1)&1)continue;
        q.push_back(i);
        qwq=(qwq+dfs(x+1,q,sum+i,mask))%mod;
        q.pop_back();
    }
    if(!a[x])
    {
        for(ll i:q)if(i==x)return qwq;
        q.push_back(0);
        qwq=(qwq+dfs(x+1,q,sum,mask))%mod;
        q.pop_back();
    }
    return qwq;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        ans=0;
        for(ll i=1;i<=n;i++)
            cin>>a[i];
        for(ll i=0;i<(1<<n);i++)
        {
            vector<ll> qwq(1);
            ans=(ans+dfs(1,qwq,0,i))%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}