#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<int> v, w;

void fj(int x)
{
	for(int i = 1; i <= sqrt(x); i++)
	{
		if(x % i == 0) v.push_back(i);
	}
	for(int i = 0; i < v.size(); i++)
	{
		if(x / v[i] != v[i]) w.push_back(x / v[i]);
	}
	for(int i = 0; i < w.size(); i++)
	{
		v.push_back(w[i]);
	}
	w.clear();
}

void solve()
{
	int a, b;
	cin >> a >> b;
	if(a == b)
	{
		cout << a << endl;
		return;
	}
	int d = abs(b - a);
	fj(d);
	ll mn = 2e18 + 5;
	for(int i = 0; i < v.size(); i++)
	{
		ll c = v[i], add = (v[i] - (a - v[i]) % v[i]) % v[i];
		ll ans = (a + add) / v[i] * (b + add);
		mn = min(mn, ans);
	}
	cout << mn << endl;
	v.clear();
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
 }
