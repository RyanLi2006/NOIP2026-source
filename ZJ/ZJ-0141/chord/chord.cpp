#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF = 0x3f3f3f3f;
map<ll , ll>mp; 
ll Calc(ll a , ll b)
{
	if(b % a == 0)return b;
	ll d = b - a;
	if(d == 1)return a * b;
	ll &res = mp[a * INF + b];
	auto nxt = [&](ll d)
	{
		ll r = (d - a % d) % d;
		return d * Calc((a + r) / d , (b + r) / d);
	};
	if(!res)
	{
		res = nxt(d);
		for(ll x = 2 ; x * x <= d ; x++)
		{
			if(d % x == 0)
			{
				ll tmp = min(nxt(x) , nxt(d / x));
				res = min(res , tmp);
			}
		}
		// cerr << a << ',' << b << " " << res << "\n";
	}
	return res;
}
void Solve()
{
	ll a , b; cin >> a >> b;
	if(a > b)swap(a , b);
	cout << Calc(a , b) << "\n";
	return ;
}
int main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	int c , T; cin >> c >> T;
	while(T--)Solve();
	return 0;
}