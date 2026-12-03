#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+3;
typedef long long LL;
LL c, t, n, q, B, y, r, T, cnt1, cnt2, k, flag;
LL l[N], a[N][2], x[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> l[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		while (q--) {
			cin >> B >> y >> r;
			if (c >= 15 && c <= 19 && flag)
				flag = 1;
			else {
				flag = 1;
				memset(a, 0, sizeof a);
				cnt1 = cnt2 = 0;
				for (int i = 1; i <= n; i++)
					if (x[i] < y)
						a[++cnt1][0] = i;
					else
						a[++cnt2][1] = i;
				for (int i = 1; i <= cnt1 / 2; i++)
					swap(a[i][0], a[cnt1 - i + 1][0]);
			}

			LL u[2] = {1, 1}, v = 0;
			t = 1;
			while (1) {
				if ((t == 1 && u[t] == cnt2 + 1) || (t == 0 && u[t] == cnt1 + 1))
					break;
				if (B < l[a[u[0]][0]] && B < l[a[u[1]][1]])//怎么转都不行
					break;
				if ((t == 0 && r - v < abs(x[a[u[0]][0]] - y)) || (t == 1 && r - v < x[a[u[1]][1]] - y))
					break;
				if (v > r)
					break;
				if (B >= l[a[u[t]][t]] && r - v >= abs(x[a[u[t]][t]] - y))
					B += l[a[u[t]][t]], v += abs(x[a[u[t]][t]] - y), y = x[a[u[t]++][t]];
				else if (B < l[a[u[t]][t]])
					v += 2 * abs(x[a[u[t]][t]] - y), t = 1 - t;
			}
			cout << B << " ";
		}
		cout << endl;
	}
	return 0;
}