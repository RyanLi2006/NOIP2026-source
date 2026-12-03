#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#ifdef W_DEBUG
#define DOUT(a...) cerr<<__FILE__<<":"<<__LINE__<<":   D  "<<a<<endl
#else
#define DOUT(...) void(0)
#endif
namespace sub1
{
void solve(ll c)
{
    ll a, b;
    cin >> a >> b;
    if(a > b)
    {
	swap(a, b);
    }
    if(a == b)
    {
	cout << a << '\n';
	return;
    }
    if(c >= 16)
    {
	ll t = b - a;
	DOUT(a << ' ' << t);
	ll ta = (a + t - 1) / t * t;
	ll tb = (b + t - 1) / t * t;
	DOUT(ta << ' ' << tb);
	cout << (ta / __gcd(ta, tb )* tb) << '\n';
	return;
    }
    if(b - a == 1)
    {
	cout << a * b << '\n';
	return;
    }
    ll ans = 1e18;
    for(ll i = 0; i <= b - a; ++i)
    {
	ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
    }
    cout << ans << '\n';
}
}

int main()
{
    cin.tie(0)->sync_with_stdio(0);
    #define W_NAME "chord"
    freopen(W_NAME ".in", "r", stdin);
    freopen(W_NAME ".out", "w", stdout);
    ll c, t;
    cin >> c >> t;while(t--)
    sub1::solve(c);
    return 0;
}
// x <b-a
//b-a=1:a*b
//b-a=p&b>=2*b-2*a :x=(b - a*2)
//b-a=p             x<=b-a

