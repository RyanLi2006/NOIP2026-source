#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i ++ )
#define repf(i, a, b) for(int i = (a); i >= (b); i -- )
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int N = 1e5 + 10;
ll chk(ll a, ll b, ll d)
{
    ll rem = b % d;
    ll x = d - rem;
    return (a+x)*(b+x)/d;
}
void solve()
{
    ll a, b;cin>>a>>b;if(a<b)swap(a,b);
    ll c=a-b;
    if(c==0){cout<<a<<'\n'; return;}
    ll ans = (a*b)/__gcd(a,b);
    for(ll x=1;x*x<=c;x++)
    {
        if(c % x == 0)
        {
            ll y = c / x;
            ans = min(ans, chk(a,b,x));
            ans = min(ans, chk(a, b, y));
        }
    }
    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c,t;cin>>c>>t;while(t--)solve();
    return 0;
}