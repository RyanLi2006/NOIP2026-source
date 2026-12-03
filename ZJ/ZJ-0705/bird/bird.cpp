#include <bits/stdc++.h>
#define M 1000000007
using namespace std;
int t, n, p;
set<vector<int>> s;
int qpow(int x, int y)
{
	int ans = 1;
	while(y)
	{
		if(y & 1) ans = 1ll * ans * x % M;
		x = 1ll * x * x % M, y >>= 1;
	}
	return ans;
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> t >> t;
	while(t--)
	{
		cin >> n >> p, s.clear();
		vector<int> a;
		queue<vector<int>> q;
		for(int i = 1, x; i <= n; i++)
			cin >> x, a.push_back(x);
		s.insert(a), q.push(a);
		while(!q.empty())
		{
			auto u = q.front();
			q.pop();
			for(int l = 1; l <= n; l++)
				for(int r = l; r <= n; r++)
				{
					auto v = u;
					for(int x = l; x <= r; x++)
					{
						for(int i = l; i <= r; i++) v[i - 1] = x;
						if(!s.count(v)) s.insert(v), q.push(v);
					}
				}
		}
		int ans = 0;
		for(auto x : s)
		{
			int s = 0;
			for(int y : x) s += y;
			ans = (ans + qpow(p, s)) % M;
		}
		cout << ans << '\n';
	}
	return 0;
}