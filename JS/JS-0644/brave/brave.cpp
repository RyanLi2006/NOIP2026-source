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
void solve()
{
    ll n, q;
    cin >> n >> q;
    //  DOUT(n << ' ' << q);
    vector<ll>a(n+1),x(n+1);

    for(ll i = 1; i <= n; ++i)
    {
	cin >> a[i];
    }
    for(ll i = 1; i <= n; ++i)
    {
	cin >> x[i];
    }
    //DOUT(1);
    while(q--)
    {
	ll b, y, r;
	cin >> b >> y >> r;
//	DOUT(b << ' ' << y << ' ' << r);
	if(y > x[n])
	{
	    cout << b << ' ';
	    continue;
	}
	ll fx = 1;
	vector<ll> vis(n + 1);
	for(ll i = 1; i <= n; ++i)
	{
	    if(x[i] >= y)
	    {
		r -= (x[i] - y);
		y = i;
		break;
	    }
	}
	while(r >= 0)
	{
//	    DOUT(y << ' ' << r << ' ' << b);//0:nvis 1:vis1 2eat 3vis2
	    if(vis[y] == 3)
	    {
		break;
	    }
	    if(vis[y] == 0 or vis[y] == 1)
	    {
		if(vis[y] == 0)
		    vis[y] = 1;
		else
		{
		    vis[y] = 3;
		}
		if(b >= a[y])
		{
		    b += a[y];
		    vis[y] = 2;
		}
		else
		{
		    fx = -fx;
		}
	    }
	    y = y + fx;
	    if(y == 0 or y > n)
	    {
		break;
	    }
	    r -= abs(x[y - fx] - x[y]);
	}
	cout << b << ' ';
//	DOUT("T1");
    }
    cout << '\n';
}
}
namespace sub2
{
void solve()
{
    ll n, q;
    cin >> n >> q;
    DOUT(n << ' ' << q);
    vector<ll> a(n + 1), x(n + 1);
    vector<ll> s(n + 1);
    vector<ll> br(n + 1);//zuishaoliliang
    for(ll i = 1; i <=n; ++i)
    {
	cin >> a[i];
	s[i] = a[i] + s[i - 1];
//	DOUT(s[i]);
	// br[i - 1], sum[i - 1]
	ll x1 = 0;
	if(s[i - 1] + br[i - 1] < a[i])
	{
	    x1 = a[i] - s[i - 1];
	}
	br[i] = max(br[i - 1], x1);
	//DOUT(br[i] << ' ' << br[i - 1] + s[i - 1] << ' ' << a[i]);
    }
    for(ll i = 1; i <= n; ++i)
    {
	cin >> x[i];
    }
    DOUT(1);
    while(q--)
    {
//	DOUT(q);
	ll b, y, r;
	cin >> b >> y >> r;
	ll l = 1,rg = n + 1;
	while(l < rg)
	{
	    //   DOUT(l << ' ' << rg);
//	    DOUT(l << ' ' << rg);
	    ll m = l + (rg - l) / 2;
	    bool t = (br[m] <= b) and (x[m] - y <=r);
//	    DOUT(t);
	    if(t)
	    {
		l = m + 1;
	    }
	    else
	    {
		rg = m;
	    }
	}
//	DOUT(l << ' ' << n);
	cout << s[l - 1] + b<< ' ';
//	DOUT("T1");
    }
    cout << '\n';
}
}
int main()
{
    cin.tie(0)->sync_with_stdio(0);
    #define W_NAME "brave"
    freopen(W_NAME ".in", "r", stdin);
    freopen(W_NAME ".out", "w", stdout);
    ll c, t;
    cin >> c >> t;
    if(c >= 15)
    {
	DOUT(1);
	while(t--)
	    sub2::solve();
    }
    else
	while(t--)
	    sub1::solve();
    return 0;
}
