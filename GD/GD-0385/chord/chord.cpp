#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int c;
int T;

ll a, b;

vector<pair<ll, int>> v;
ll mn;

void dv(ll x)
{
	v.clear();
	for(ll i=2;i*i<=x;i++)
	{
		int c = 0;
		while(x % i == 0)
		{
			x /= i;
			c++;
		}
		if(c) v.push_back({i, c});
	}
	if(x > 1) v.push_back({x, 1});
}

void f(int p, ll x)
{
	if(p == v.size())
	{
		if(x >= a && x < mn) mn = x;
		return;
	}
	ll y = v[p].first, s = v[p].second;
	for(int i=0;i<=s;i++)
	{
		f(p+1, x);
		x *= y;
	}
}

ll lcm(ll a, ll b)
{
	return a * b / __gcd(a, b);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a == b) { cout<<a<<'\n'; continue;}
		if(a > b) swap(a, b);
		ll d = b - a;
		if(a >= d)
		{
			ll k = (a + d - 1) / d;
			ll x = k * d - a;
			a += x, b += x;
			cout<<lcm(a, b)<<'\n';
		}
		else
		{
			mn = 1e9;
			dv(d);
			f(0, 1);
			ll x = mn - a;
			a += x, b += x;
			cout<<lcm(a, b)<<'\n';
		}
	}
	return 0;
}
