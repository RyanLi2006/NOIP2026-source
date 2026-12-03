#include <bits/stdc++.h>
#define I using
#define AK namespace
#define IOI std
I AK IOI;
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define vi vector<int>
#define pb push_back
const int N = 5e5+10;
int x[N], a[N], pre[N], suf[N], idx, tot, d;

struct qry {
	int b, y, r, u, l, c;
	int lc, rc;
};
vector<qry> cxy;
set<PII> hty;

bool cmp(qry a, qry b) {
	if (d)
		return a.y < b.y;
	else
		return a.y > b.y;
}

bool cmp2(qry a, qry b) {
	return a.u < b.u;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cxy.clear();
		hty.clear();
		idx = 0;
		tot = 0;
		int n, q;
		cin >> n >> q;
		pre[0] = 0;
		suf[n + 1] = 0;
		d = 0;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		for (int i = 1; i <= n; i++)
			pre[i] = pre[i - 1] + a[i];
		for (int i = n; i >= 1; i--)
			suf[i] = suf[i + 1] + a[i];
		for (int i = 0; i < q; i++) {
			int b, y, r;
			cin >> b >> y >> r;
			cxy.pb({b, y, r, i, -1, b, n + 1, 0});
			idx++;
		}
		while (tot < idx) {
			sort(cxy.begin() + tot, cxy.begin() + idx, cmp);
			// cout << tot << " " << idx << endl;
			hty.clear();
			int nw = idx, la;
			if (d)
				la = 0;
			else
				la = n + 1;
			for (int i = tot; i < nw; i++) {
				//cout << d << " " << i << " " << cxy[i].b << " " << cxy[i].y << " " << cxy[i].r << " " << cxy[i].u << endl;
				int b = cxy[i].b, y = cxy[i].y, rb = cxy[i].r, u = cxy[i].u, lc = cxy[i].lc, rc = cxy[i].rc;
				int l = 1, r = n, s = n + 1, t;
				while (l <= r) {
					int mid = (l + r) >> 1;
					if (x[mid] > y)
						s = mid, r = mid - 1;
					else
						l = mid + 1;
				}
				if (d)
					s--;
				t = s;
				if (s == 0 || s == n + 1) {
					//cout << i << "%%%" << endl;
					continue;
				}
				rb -= abs(x[s] - y);
				y = x[s];
				if (rb < 0) {
					//cout << cxy[i].u << " " << rb << "%%%" << endl;
					continue;
				}
				auto it = hty.end();
				if (d) {
					for (int j = la + 1; j <= s; j++)
						hty.insert({a[j] - suf[j + 1], j});
					it = hty.upper_bound({b - suf[s + 1] + 1, 0});
					l = 1, r = s;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (x[s] - x[mid] <= rb)
							t = mid, r = mid - 1;
						else
							l = mid + 1;
					}
					if (it == hty.end() || (*it).se < t) {
						if (b >= a[s])
							cxy[i].c += pre[s] - pre[t - 1];
					} else {
						//cout << i << " " << t << ' ';
						t = (*it).se + 1;
						//cout << t << ' ' << s << " " << (*it).fi << endl;
						if (b >= a[s])
							cxy[i].c += pre[s] - pre[t - 1];
						if (cxy[i].c - b || cxy[i].u < q) {
							cxy[i].l = idx;
							//if (cxy[i].u >= q)
							//	cxy.pb({cxy[i].c + b, x[s] + 1, rb - 1 - 2 * (x[s] - x[t]), idx, -1, 0});
							//else
							//s = max(s, rc);
							if (cxy[i].u < q && (!cxy[i].c - b))
								cxy.pb({cxy[i].c, x[s] + 1, rb - 1 - 2 * (x[s] - x[t - 1]), idx, -1, cxy[i].c, lc, rc});
							else
								cxy.pb({cxy[i].c, x[max(rc, s)] + 1, rb - 1 - (x[s] - x[t - 1]) - (x[max(rc, s)] - x[t - 1]), idx, -1, cxy[i].c, min(lc, t), rc});
							idx++;
						}
					}
				} else {
					for (int j = la - 1; j >= s; j--)
						hty.insert({a[j] - pre[j - 1], j});
					it = hty.upper_bound({b - pre[s - 1] + 1, 0});
					l = s, r = n;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (x[mid] - x[s] <= rb)
							t = mid, l = mid + 1;
						else
							r = mid - 1;
					}
					if (it == hty.end() || (*it).se > t) {
						if (b >= a[s])
							cxy[i].c += suf[s] - suf[t + 1];
					} else {
						//cout << i << " " << t << ' ';
						t = (*it).se - 1;
						//cout << t << ' ' << s << " " << (*it).fi << endl;
						if (b >= a[s])
							cxy[i].c += suf[s] - suf[t + 1];
						if (cxy[i].c - b || cxy[i].u < q) {
							cxy[i].l = idx;
							//if (cxy[i].u >= q)
							//s = min(lc, s);
							if (cxy[i].u < q && (!cxy[i].c - b))
								cxy.pb({cxy[i].c, x[s] - 1, rb - 1 - 2 * (x[t + 1] - x[s]), idx, -1, cxy[i].c, lc, rc});
							else
								cxy.pb({cxy[i].c, x[min(lc, s)] - 1, rb - 1 - (x[t + 1] - x[s]) - (x[t + 1] - x[min(lc, s)]), idx, -1, cxy[i].c, lc, max(rc, t)});
							//else
							//cxy.pb({cxy[i].c, x[s] - 1, rb - 1 - 2 * (x[t] - x[s]), idx, -1, cxy[i].c});
							idx++;
						}
					}
				}
			}
			d ^= 1;
			tot = nw;
		}
		sort(cxy.begin(), cxy.end(), cmp2);
		for (int i = idx - 1; i >= 0; i--) {
			//if (t == 10)
			//cout << cxy[i].u << " " << cxy[i].b << " " << cxy[i].y << " " << cxy[i].r << " "  << cxy[i].l << " " << cxy[i].lc << " "<< cxy[i].rc << " ";
			//if(cxy[i].)
			if (cxy[i].l != -1)
				cxy[i].c = cxy[cxy[i].l].c;
			//if (t == 10)
			//cout << cxy[i].c << endl;
		}
		for (int i = 0; i < q; i++)
			cout << cxy[i].c << " ";
		cout << endl;
	}
	return 0;
}