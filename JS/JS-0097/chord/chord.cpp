#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
ll lcm(ll a,ll b)
{
    return 1ll*a/__gcd(a,b)*b;
}
ll sr(ll a,ll b)
{
    if(a>b)swap(a,b);
    if(a==b) return a;
    // a<b
    ll m = b-a;
    // x,x+m   x>=a
    // a,b = x,x+m

    set<ll> tt;
    for(int i=1; i*i<=m; i++)
    {
        if(m%i==0)
        {
            tt.insert(i);
            tt.insert(m/i);
        }
    }
    ll x1 = a/m,x2=a%m;
    // x = x1*m + x2 = a;
    ll minn = lcm(a,b);
    ll minx;
    for(auto i:tt)
    {
        //cout<<"tt:"<<i<<'\n';
        ll dx;
        if(x2<i)
        {
            dx = i-x2;
            //x = x1*m + x2 + dx;
        }
        else
        {
            dx = i+m-x2;
        }
        ll ttt = lcm(a+dx,b+dx);
        if(ttt<minn)
        {

            //cout<<ttt<<" "<<dx<<'\n';
            minn = ttt;
            minx = dx;
        }
    }
    //cout<<"ret: "<<minn<<" "<<minx<<'\n';
    return minn;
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
        int a,b;
        cin>>a>>b;
        ll t = sr(a,b);
        cout<<t<<'\n';
    }
    return 0;
}
// NOIP 2026  rp++
// 1099!
