#include <bits/stdc++.h>
using namespace std;
int c, t, n, q;
const int maxn = 5e5 + 5;
long long a[maxn], x[maxn];
int pos[maxn];
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		memset(pos, 0, sizeof(pos));
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++){
			cin >> x[i];
			pos[x[i]] = a[i];
		}
		for (int i = 1; i <= q; i++)
		{
			long long b, y, r;
			cin >> b >> y >> r;
			long long time = 0;
			for (int i = y; i <= x[n]; i++)
			{
				if (b >= pos[i]) b += pos[i];
				time++;
				if (time > r) break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
