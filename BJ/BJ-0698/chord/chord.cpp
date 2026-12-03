#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, t;
ll a, b;
ll gcd(ll a, ll b)
{
    if(b==0) return a;
    return gcd(b, a%b);
}
ll lca(ll a, ll b)
{
    return a/gcd(a, b)*b;
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(abs(a-b)==1)
        {
            cout<<a*b<<"\n";
            continue;
        }
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        if(abs(a-b)<=1e4)
        {
            ll ans=lca(a, b);
            for(int x=0;x<=abs(a-b);x++)
            {
                ans=min(ans, lca(a+x, b+x));
            }
            cout<<ans<<"\n";
            continue;
        }
        ll ans=lca(a, b);
        for(int x=0;max(a, b)+x<=ans;x++)
        {
            ans=min(ans, lca(a+x, b+x));
        }
        cout<<ans<<"\n";
    }
    return 0;
}
