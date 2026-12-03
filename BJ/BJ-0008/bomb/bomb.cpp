#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 1000005
int T, n, q, a[MAXN], b[MAXN], u[MAXN], v[MAXN], ansu[MAXN], ansv[MAXN];
vector<int> e[MAXN];
bool ok[MAXN];
pair<int, int> dfs2(int u, int fa) {
	int maxn = 0, secn = 0;
	int res = 0;
	for (int v : e[u]) {
		if (v == fa || ok[v]) continue;
		pair<int, int> sonres = dfs2(v, u);
		res = max(res, sonres.first);
		if (sonres.second >= maxn) {
			secn = maxn;
			maxn = sonres.second;
		} else if (sonres.second > secn) {
			secn = sonres.second;
		}
	}
	int tmp = min(b[u], a[u] + maxn + secn);
	return {max(res, tmp), tmp};
}
int dfs1(int x, int fa = 0) {
	int ans = dfs2(x, 0).first;
	for (int v : e[x]) {
		if (v == fa || ok[v]) continue;
		ans = min(ans, dfs1(v, x));
	}
	return ans;
}
void fillok(int u, int fa) {
	if (ok[u]) return;
	ok[u] = 1;
	for (int v : e[u]) {
		if (v != fa) {
			fillok(v, u);
		}
	}
}
pair<int, int> find_rt(int u, int fa) {
	int ansd = 0, ansx = u;
	for (int v : e[u]) {
		if (ok[v] || v == fa) {
			continue;
		}
		pair<int, int> sonres = find_rt(v, u);
		if (sonres.first + 1 > ansd) {
			ansd = sonres.first + 1;
			ansx = sonres.second;
		}
	}
	return {ansd, ansx};
}
vector<int> lens;
int dfs3(int u, int fa) {
	int len = 0;
	for (int v : e[u]) {
		if (ok[v] || v == fa) {
			continue;
		}
		int s = dfs3(v, u) + 1;
		if (s > len) {
			if (len) lens.push_back(len);
			len = s;
		} else {
			lens.push_back(s);
		}
	}
	return len;
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> T >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			e[i].clear();
			v[i] = u[i] = ansu[i] = ansv[i] = ok[i] = 0;
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i < n; i++) {
			cin >> u[i] >> v[i];
			e[u[i]].push_back(v[i]);
			e[v[i]].push_back(u[i]);
		}
		for (int i = 1; i < n; i++) {
			ok[v[i]] = 1;
			ansu[i] = dfs1(u[i]);
			ok[v[i]] = 0;
			ok[u[i]] = 1;
			ansv[i] = dfs1(v[i]);
			ok[u[i]] = 0;
			// cout << i << ' ' << ansu[i] << ' ' << ansv[i] << endl;
		}
		while (q--) {
			int w, r;
			cin >> w >> r;
			int ansl = 0, ansr = 1e9;
			while (ansl < ansr) {
				int mid = (ansl + ansr) / 2;
				for (int i = 1; i <= n; i++) {
					ok[i] = 0;
				}
				// cout << "========================\n";
				// cout << "check " << mid << endl;
				for (int i = 1; i < n; i++) {
					if (ansu[i] <= mid) {
						// cout << "ok " << u[i] << " from " << v[i] << endl;
						fillok(u[i], v[i]);
					}
					if (ansv[i] <= mid) {
						// cout << "ok " << v[i] << " from " << u[i] << endl;
						fillok(v[i], u[i]);
					}
				}
				bool flag = 1;
				// for (int i = 1; i <= n; i++) {
					// cout << "ok[" << i << "] = " << ok[i] << endl;
				// }
				for (int i = 1; i <= n; i++) {
					// cout << "ok[" << i << "] = " << ok[i] << endl;
					if (!ok[i]) {
						int rt = find_rt(i, 0).second;
						// cout << "rt = " << rt << endl;
						lens.clear();
						lens.push_back(dfs3(rt, 0));
						sort(lens.begin(), lens.end(), greater<int>());
						// cout << "lens : ";
						// for (int i : lens) {
							// cout << i << ' ';
						// }
						// cout << endl;
						int need = 0;
						for (int j = 0; j < lens.size(); j++) {
							if (j <= r) {
								need += lens[j];
							} else {
								need += 2 * lens[j];
							}
						}
						// cout << "need " << need << endl;
						// cout << "w " << w << endl;
						if (need <= w) {
							flag = 1;
						} else flag = 0;
						break;
					}
				}
				if (flag) {
					ansr = mid;
				} else {
					ansl = mid + 1;
				}
			}
			cout << ansl << ' ';
		}
		cout << '\n';
	}
	cout.flush();
	return 0;
}
