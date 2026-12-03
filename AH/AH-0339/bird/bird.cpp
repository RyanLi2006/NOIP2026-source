//背水一战
//放手一博
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1000000007;
ll c,n;
ll fastpow(ll a,ll x)
{
    ll ans=1;
    while(x)
    {
        if(x&1)
        {
            ans=ans*a%mod;
        }
        a=a*a%mod;
        x>>=1;
    }
    return ans;
}
int a[5005];
set<vector<int>>s;
bitset<5005>f;
vector<int>b;
void dfs(int num)
{
    s.insert(b);
    for(int i=1;i<=n;++i)
    {
        if(f[i]==0)
        {
            for(int l=1;l<=i;++l)
            {
                for(int r=i;r<=n;++r)
                {
                    vector<int>t;
                    t=b;
                    for(int j=l;j<=r;++j)
                    {
                        b[j]=i;
                    }
                    f[i]=1;
                    dfs(++num);
                    for(int j=l;j<=r;++j)
                    {
                        b[j]=t[j];
                    }
                    f[i]=0;
                }
            }
        }
    }
    return;
}
void solve()
{
    ll p,ans=0;
    cin>>n>>p;
    b.resize(n+1);
    for(int i=1;i<=n;++i)
    {
        cin>>a[i];
        b[i]=a[i];
    }
    /*for(auto x:b)
    {
        cerr<<x<<" ";
    }*/
    //cerr<<"\n";
    dfs(0);
    for(auto x:s)
    {
        ll sum=0;
        for(auto d:x)
        {
            sum+=d;
            //cerr<<d<<" ";
        }
        //cerr<<"\n";
        ans=(ans+fastpow(p,sum))%mod;
    }
    s.clear();
    //cerr<<"\n";
    cout<<ans<<"\n";
    return;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    ll t;
    cin>>c>>t;
    for(int i=1;i<=t;++i)
    {
        solve();
    }
    return 0;
}
//finished solve at 11:14,优势不在我