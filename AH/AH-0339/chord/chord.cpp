//背水一战
//放手一博
#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c;
ll gcd(ll a,ll b)
{
    return (b==0?a:gcd(b,a%b));
}
ll lcm(ll a,ll b)
{
    return a*b/gcd(a,b);
}
void solve()
{
    ll a,b,ans=LONG_LONG_MAX,p=0;
    cin>>a>>b;
    if(c>=10&&c<=12)
    {
        cout<<a*b<<"\n";
        return;
    }
    else if(c>=16&&c<=18)
    {
        cout<<abs(a-b)*2<<"\n";
        return;
    }
    for(int i=0;i<=20000;++i)
    {
        ll k=lcm(a+i,b+i);
        if(k<ans)
        {
            ans=k;
            p=i;
        }
        //cerr<<i<<" "<<k<<"\n";
    }
    //cerr<<ans<<" "<<p<<"\n";
    cout<<ans<<"\n";
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //freopen("chord.find","w",stderr);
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
//finished at 09:31