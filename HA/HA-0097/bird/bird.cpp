#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll mod=1e9+7;
ll a[5005];
ll b[5005];
set<vector<ll>>s;
ll n,p;
ll ans=0;
ll poww(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1)
        {
            ans=ans*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
void get(ll x)
{
    if(x>n)
    {
        vector<ll>k;
        // cout<<"here:";
        for(ll i=1;i<=n;i++)
        {
            k.push_back(b[i]);
            // cout<<b[i]<<' ';
        }
        // cout<<'\n';
        s.insert(k);
        ans++;
    }
    for(ll l=1;l<=x;l++)
    {
        for(ll r=x;r<=n;r++)
        {
            for(ll k=l;k<=r;k++)
            {
                b[k]=x;
            }
            // cout<<'\n';
            get(x+1); 
            for(ll k=l;k<=r;k++)
            {
                b[k]=0;
            }
        }
    }
}
void check()
{
    ll flag1=0,flag2=0;
    for(ll i=1;i<=n;i++)
    {   
        for(ll j=1;j<=n;j++)
        {
            if(b[j]==i&&j==i)
            {

            }
        }
    }
    if(!flag2)
    {
        ll res=0;
        // cout<<"here:";
        for(ll i=1;i<=n;i++)
        {
            // cout<<b[i]<<' ';
            res+=b[i];
        }
        // cout<<'\n';
        ans+=poww(p,res);
    }
}
void dfs(ll x)
{
    if(x>n)
    {
        check();
        return;
    }
    for(ll i=0;i<=n;i++)
    {
        if(a[x]!=0&&i==0)continue;
        b[x]=i;
        dfs(x+1);
    }
}
void solve()
{
    cin>>n>>p;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    if(n==1)
    {
        if(a[1]==0)
        {
            cout<<(1+p)%mod<<'\n';
        }
        else 
        {
            cout<<p<<'\n';
        }
    }
    else if(n==2)
    {
        ll res=(((poww(p,2)*2ll%mod+poww(p,4))%mod+poww(p,3))%mod+p+1)%mod;
        if(a[1]==0&&a[2]==0)
        {    
            cout<<res<<'\n';
        }
        else if(a[1]==1&&a[2]==2)
        {
            cout<<((poww(p,2)+poww(p,3))%mod+poww(p,4))%mod<<'\n';
        }
        else if(a[1]==2&&a[2]==1)
        {
            cout<<((poww(p,2)+poww(p,3))%mod+poww(p,4))%mod<<'\n';
        }
        else if(a[1]==0&&a[2]==1)
        {
            cout<<(((poww(p,2)+poww(p,3))%mod+poww(p,4))%mod+p)%mod<<'\n';
        }
        else if(a[1]==1&&a[2]==0)
        {
            cout<<(((poww(p,2)+poww(p,3))%mod+poww(p,4))%mod+p)%mod<<'\n';
        }
        else if(a[1]==2&&a[2]==0)
        {
            cout<<(((poww(p,2))%mod+poww(p,4))%mod+p)%mod<<'\n';
        }
        else if(a[1]==0&&a[2]==2)
        {
            cout<<(((2ll*poww(p,2)%mod+poww(p,3))%mod+poww(p,4))%mod)%mod<<'\n';
        }
        else if(a[1]==1&&a[2]==1)
        {
            cout<<(((poww(p,3))%mod+poww(p,4))%mod+p)%mod<<'\n';
        }
        else if(a[1]==2&&a[2]==2)
        {
            cout<<(((poww(p,2)+poww(p,3))%mod+poww(p,4))%mod)%mod<<'\n';
        }
    }
    else
    {
        cout<<poww(p,poww(n,n))<<'\n';
        // ans=0;
        // get(1);
        // cout<<s.size()<<'\n';
        // s.clear();
    }
    
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
/*
0 1
3 1
2 1 0
*/
/*
g++ bird.cpp -Wall -Wextra -O2 -o bird -std=c++14
*/