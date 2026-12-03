#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define INF 0x3f3f3f3f3f3f3f3f
const ll N = 1e6 + 5;
ll c;
ll tst;
ll a;
ll b;
ll d;
ll ans;
inline void openfile(string s)
{
    freopen((s + ".in").c_str(),"r",stdin);
    freopen((s + ".out").c_str(),"w",stdout);
}
inline void solve(ll g)
{
    ll b_ = (ll)(ceil(b * 1.0 / g)) * g;
    ll x = b_ - b;
    ll a_ = a + x;
    ans = min(ans,a_ * b_ / __gcd(a_,b_));
}
int main()
{
    openfile("chord");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> tst;
    while(tst--)
    {
        ans = INF;
        cin >> a >> b;
        if(a == b)
        {
            cout << a << "\n";
            continue;
        }
        if(a < b)
            swap(a,b);
        d = a - b;
        for(ll g = 1;g * g <= d;++g)
        {
            if(!(d % g))
            {
                solve(g);
                solve(d / g);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
