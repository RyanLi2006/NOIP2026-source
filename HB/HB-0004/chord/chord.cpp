#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a,b;

void solve()
{
    cin >> a >> b;
    if(a>b) swap(a,b);
    ll C=b-a;
    ll ans = 1ll*a*b/__gcd(a,b);
    for(ll i=1;i*i<=C;i++)
    {
        if(C%i == 0)
        {
            ll g=i;
            ll x=(g-(a%g)) % g;
            // cerr << g << " " << x << ' ' << a+x << ',' << b+x << '\n';
            // assert(__gcd(a+x,b+x) % g == 0);
            ans = min(ans,1ll*(a+x)*(b+x)/g);
            g = C/i;
            x = (g-(a%g)) % g;
            // assert(__gcd(a+x,b+x) % g == 0);
            ans = min(ans,1ll*(a+x)*(b+x)/g);
        }
    }
    cout << ans << '\n';
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int cid,T;
    cin >> cid >> T;
    while(T--)
    {
        solve();
    }
}