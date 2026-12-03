#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using vi=vector<int>;
using vl=vector<ll>;
#define pb push_back
#define fi first
#define se second
ll gcd(ll a,ll b)
{
    if(b==0) return a;
    else return gcd(b,a%b);
}
ll lcm(ll a,ll b)
{
    ll g=gcd(a,b);
    return a*b/g;
}
void solve()
{
    ll a,b,i,j,k;
    cin>>a>>b;
    if(a>b) swap(a,b);
    ll x=abs(a-b);
    ll ans=lcm(a,b);
    // cout<<gcd(a,b)<<'\n';
    // cout<<ans<<'\n';
    // cout<<x<<'\n';
    for(i=1;i*i<=x;i++)
    {
        if(x%i==0)
        {
            ll y=x/i;
            // cout<<(y+1)*i<<' '<<(i+1)*y<<'\n';
            
            if((y+1)*i>=b) 
            {
                ans=min(ans,(y+1)*i);
                // cout<<(y+1)*i<<'\n';
            }
            if((i+1)*y>=b) 
            {
                ans=min(ans,(i+1)*y);
                // cout<<(i+1)*y<<'\n';
            }
        }
    }
    if(x!=0)
    {
        ll c=a/x;
        if(a%x!=0)
        {
            c++;
        }
        ll xx=c*x;
        ll yy=xx+x;
        ans=min(ans,lcm(xx,yy));
    }
    
    cout<<ans<<'\n';
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
/*
0 1
900000001 999999991
*/