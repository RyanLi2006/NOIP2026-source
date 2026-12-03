#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 5;
int n, m, k, sum, cnt, a[N], b[N], d[N], vis[N], C;
vector<int>v;
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int i, j, x, y, z, t;
	cin >> C >> t;
	while (t--) {
		cin >> n >> m;
		int ma = 0;
		for (i = 1; i <= n; i++)
			cin >> a[i], ma = max(ma, a[i]), d[i] = d[i - 1] + a[i];
		for (i = 1; i <= n; i++)
			cin >> b[i];
		while (m--) {
			cin >> sum >> y >> z;
			int l = 1, r = n, tmp = 0;
			bool flag = 1;
			if (y > b[1] && y < b[n]) {
				while (l <= r) {
					int mid = (l + r) / 2;
					if (b[mid] < y)
						l = mid + 1, tmp = mid;
					else
						r = mid - 1;
				}
				l = tmp, r = tmp + 1;
			}
			if (y < b[1])
				l = 0, r = 1;
			if (y > b[n]) {
				cout << sum << " ";
				continue;
			}
			while (1) {
				cnt++;
				if (flag && r == n + 1)
					break;
				if (!flag && l == 0)
					break;
				if (sum >= ma && flag && z >= b[n] - y) {
					sum += d[n] - d[r - 1];
					break;
				}
				if (sum >= ma && !flag && z >= y - b[1]) {
					sum += d[l];
					break;
				}
				if (flag) {
					z -= (b[r] - y);
					y = b[r];
					if (z < 0)
						break;
					if (a[r] <= sum)
						sum += a[r], r++;
					else {
						flag = 0;
						if (vis[r])
							break;
						else
							vis[r] = 1, v.push_back(r);
					}
				} else {
					z -= (y - b[l]);
					y = b[l];
					if (z < 0)
						break;
					if (a[l] <= sum)
						sum += a[l], l--;
					else {
						flag = 1;
						if (vis[l])
							break;
						else
							vis[l] = 1, v.push_back(l);
					}
				}
			}
			for (auto i : v)
				vis[i] = 0;
			v.clear();
			cout << sum << " ";
		}
		cout << "\n";
	}
	return 0;
}
