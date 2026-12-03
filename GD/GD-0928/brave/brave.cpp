#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
	#ifndef DEBUG
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	#endif
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int n, q;
		map<int, int> mp;
		cin >> n >> q;
		vector<int> a, b;
		for (int i = 1; i <= n; i++)
		{
			int x;
			cin >> x;
			a.push_back(x);
		}
		for (int i = 1; i <= n; i++)
		{
			int x;
			cin >> x;
			b.push_back(x);
		}
		
		for (int i = 1; i <= n; i++)
		{
			mp[b[i - 1]] = a[i - 1];
		}
		
		for (int l = 1; l <= q; l++)
		{
			map<int, int> mpl = mp; // respawn all monsters
			int b, y, r;
			cin >> b >> y >> r;
			pair<int, int> c = {y, b};
			map<pair<int, int>, bool> vis;
			bool d = 0;
			while (!vis[c] && r) // anti-loop
			{
				vis[c] = true;
				auto nxt = mpl.begin();
				// find next
				if (d)
				{
					nxt = mpl.lower_bound(c.first);
					if (nxt->first == c.first)
						nxt--;
				}
				else
				{
					nxt = mpl.upper_bound(c.first);
					if (nxt->first == c.first)
						nxt++;
				}
				//~ cerr << "cur: " << c.first << " " << c.second << endl;
				//~ cerr << "nxt: " << nxt->first << " " << nxt->second << endl;
				//~ cerr << "time: " << r << endl;
				//~ cerr << "dir: " << d << endl;
				// no monster in front
				if (nxt == mpl.end())
					break;
				// unreachable
				if (abs(nxt->first - c.first) > r)
					break;
				r -= abs(nxt->first - c.first);
				c.first = nxt->first;
				if (nxt->second <= c.second)
					c.second += nxt->second; // inc ans
				else
					d = !d;
			}
			cout << c.second << " ";
		}
		cout << endl;
	}
	return 0;
}
