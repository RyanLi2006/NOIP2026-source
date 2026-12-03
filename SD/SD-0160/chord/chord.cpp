#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf = 4e18;
ll a,b;
void solve()
{
	cin >> a >> b;
	if(a > b) swap(a,b);
	if(b % a == 0)
	{
		cout << b << '\n';
		return;
	}
	ll cha = b - a;
	vector<ll> vec;
	for(ll i = 1;i * i <= cha;++i)
	{
		if(cha % i == 0)
		{
			if(i * i == cha) vec.emplace_back(i);
			else
			{
				vec.emplace_back(i);
				vec.emplace_back(cha / i);
			}
		}
	}
	ll ans = inf;
	for(ll i : vec)
	{
		ll x;
		if(a % i == 0) x = 0;
		else
		{
			ll y = (a / i + 1) * i;
			x = y - a;
		}
		ans = min(ans,(a + x) / i * (b + x));
	}
	cout << ans << '\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	int C,T;
	cin >> C >> T;
	while(T--) solve();
	return 0;
}
