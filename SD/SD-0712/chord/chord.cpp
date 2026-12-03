#include <bits/stdc++.h>
using namespace std;
#define int long long
int ans, c, t, a, b;
vector<pair<int, int> > v;
void dfs(int i, int x)
{
	if(i == v.size())
	{
		int y = (x - b % x) % x;
		ans = min(ans, (a+y)*(b+y)/x); 
		return;
	}
	dfs(i+1, x);
	for(int j = 1; j <= v[i].second; j++)
	{
		x *= v[i].first;
		dfs(i+1, x);
	}
	return;
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		v.clear();
		if(a == b)
		{
			cout << a << '\n';
			continue;
		}
		if(a < b) swap(a, b);
//		cout << a << ' ' << b << ':';
		ans = a*b/__gcd(a,b);
		int d = a - b;
		for(int i = 2; i*i <= d; i++)
		{
			int c = 0;
			while(d%i == 0)
			{
				d /= i;
				c++;
			}
			if(c) v.push_back({i, c}); 
		}
		if(d != 1)
		{
			v.push_back({d, 1});
		}
		dfs(0, 1);
		cout << ans << '\n';
	} 
	return 0;
} 
