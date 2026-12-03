#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b)
{
    if(b==0)
    {
        return a;
    }
    return gcd(b,a%b);
}
ll solve(ll a,ll b)
{
    if(a==b)
    {
        return a;
    }
    if(a>b)
    {
        swap(a,b);
    }
    ll diff=b-a;
    ll ans=1e18;
    for(ll i=1;i*i<=diff;i++)
    {
        if(diff%i==0)
        {
            ll x=(a+i-1)/i;
            x*=i;
            ll cur=x*(x+diff)/i;
            ans=min(ans,cur);
            ll j=diff/i;
            ll y=(a+j-1)/j;
            y*=j;
            ll cur2=y*(y+diff)/j;
            ans=min(ans,cur2);
        }
    }
    return ans;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    ll a,b;
    while(t--)
    {
        cin>>a>>b;
        cout<<solve(a,b)<<"\n";
    }
    return 0;
}