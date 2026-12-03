#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;

const int N = 5e5 + 5;
int a[N], ta[N], s[N];
map <int, int> mp;

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, T;
	cin >> c >> T;

	while (T--)
	{
		mp.clear();
		int n, q, x;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) { cin >> x; mp[x] = i;}
		for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i], ta[i] = a[i] - s[i - 1];
		for (int i = 2; i <= n; i++) ta[i] = max(ta[i - 1], ta[i]);

		while (q--)
		{
			int b, y, r;
			cin >> b >> y >> r;

			if (b < a[1]) cout << b << ' ';
			else 
			{
				auto posr = mp.upper_bound(y + r);
				int flag = 0;
				if (posr == mp.end()) flag = 1; 
				posr--;
				int rr;
				if (flag == 1) rr = n;
				else rr = posr -> second;
				int pos = upper_bound(ta + 1, ta + rr + 1, b) - ta - 1;
				if (pos >= rr || pos == -1 || pos == 0) cout << s[rr] + b << ' ';
				else cout << s[pos] + b << ' ';
			}
		}
		cout << '\n';
	}
	return 0;
}