#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 5, mod = 1e9 + 7;
int c, T, n, q;

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	int i;
	cin >> c >> T;
	
	while(T--)
	{
		int r = 0;
		cin >> n >> q;
		for(i = 1; i <= n; i++) cin >> c >> c, r = max(r, c);
		for(i = 1; i < n; i++) cin >> c >> c;
		while(q--){ cin >> c >> c; cout << r << " "; }
		cout << "\n";
	}
	
	return 0;
}