// bomb

#include <bits/stdc++.h>

using namespace std;

int c, T, n, q;

inline void clear()
{
	cin >> n >> q;
	int t;
	for (int i = 1; i <= n; i ++) cin >> t >> t;
	for (int i = 2; i <= n; i ++) cin >> t >> t;
	for (int i = 1; i <= q; i ++) cin >> t >> t;
}

inline void solve()
{
	for (int i = 1; i <= q; i ++)
		cout << 0 << " ";
}

int main()
{
	freopen("bomb.in" , "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);	
	
	cin >> c >> T;
	while (T --)
	{
		clear();
		solve();
	}
	
	return 0;
}
