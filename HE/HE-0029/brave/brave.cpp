#include<bits/stdc++.h>

using namespace std;
//bool ST;
#define ll long long
#define ls u << 1
#define rs u << 1 | 1
const int maxn = 5e5 + 5;
int c, T;
ll a[maxn], x[maxn], pre[maxn];
namespace subC {
	ll t[maxn << 2];
	void build(int u, int l, int r) {
		if (l == r) {
			t[u] = a[l] - pre[l - 1];
			return;
		} else {
			int mid = (l + r) >> 1;
			build(ls, l, mid);
			build(rs, mid + 1, r);
			t[u] = max(t[ls], t[rs]);
		}
	}
	
	int query(int u, int l, int r, int ql, int qr, ll k) {
		if (ql > qr) {
			return maxn;
		}
		if (ql <= l && r <= qr) {
			if (l == r) {
				return t[u] <= k ? maxn : l;
			}
			int mid = (l + r) >> 1;
			if (t[ls] <= k) {
				return query(rs, mid + 1, r, ql, qr, k);
			} else {
				return query(ls, l, mid, ql, qr, k);
			}
		} else {
			int mid = (l + r) >> 1, res = maxn;
			if (ql <= mid) {
				res = min(res, query(ls, l, mid, ql, qr, k));
			}
			if (qr > mid) {
				res = min(res, query(rs, mid + 1, r, ql, qr, k)); 
			}
			return res;
		}
	}
	
	void solve(){
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		build(1, 1, n);
		while(q--) {
			ll b, y, r;
			cin >> b >> y >> r;
			if (y > x[n]) {
				cout << b << " ";
				continue;
			}
			int qr = (x[n] <= y + r) ? n : upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
			int ql = 1;
			int ans = query(1, 1, n, ql, qr, b);
		
			if (ans == maxn) {
				ans = qr + 1;
			}
			cout << pre[ans - 1] + b << ' ';
		}
	}
}
namespace subA{
	void solve() {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		while(q--) {
			ll b, y, r;
			cin >> b >> y >> r;
			if (y > x[n]) {
				cout << b << " ";
				continue;
			}
			int k = lower_bound(x + 1, x + 1 + n, y) - x;
			if (x[k] - y > r) {
				cout << b << " ";
				continue;
			}
			int flag = k - 1, step = 1, cnt = 0;
			r -= abs(x[k] - y);
			while (r >= 0 && k >= 1 && k <= n && cnt < 2) {
				if (b >= a[k]) {
					b += a[k];
					r -= abs(x[k + step] - x[k]);
					k += step;
					cnt = 0;
				} else {
					step = 0 - step;
					r -= abs(x[flag] - x[k]);
					swap(flag, k);
					++cnt;
				}
			}
			cout << b << " ";
		}
	}
}
namespace suball{
	ll t[maxn << 2], tr[maxn << 2], suf[maxn];
	void build(int u, int l, int r) {
		if (l == r) {
			t[u] = a[l] - pre[l - 1];
			return;
		} else {
			int mid = (l + r) >> 1;
			build(ls, l, mid);
			build(rs, mid + 1, r);
			t[u] = max(t[ls], t[rs]);
		}
	}
	
	int query(int u, int l, int r, int ql, int qr, ll k) {
		if (ql > qr) {
			return maxn;
		}
		if (ql <= l && r <= qr) {
			if (l == r) {
				return t[u] <= k ? maxn : l;
			}
			int mid = (l + r) >> 1;
			if (t[ls] <= k) {
				return query(rs, mid + 1, r, ql, qr, k);
			} else {
				return query(ls, l, mid, ql, qr, k);
			}
		} else {
			int mid = (l + r) >> 1, res = maxn;
			if (ql <= mid) {
				res = min(res, query(ls, l, mid, ql, qr, k));
			}
			if (qr > mid) {
				res = min(res, query(rs, mid + 1, r, ql, qr, k)); 
			}
			return res;
		}
	}
	
	void build2(int u, int l, int r) {
		if (l == r) {
			t[u] = a[l] - suf[l - 1];
			return;
		} else {
			int mid = (l + r) >> 1;
			build(ls, l, mid);
			build(rs, mid + 1, r);
			t[u] = max(t[ls], t[rs]);
		}
	}
	
	int ask(int u, int l, int r, int ql, int qr, ll k) {
		if (ql > qr) {
			return maxn;
		}
		if (ql <= l && r <= qr) {
			if (l == r) {
				return t[u] <= k ? maxn : l;
			}
			int mid = (l + r) >> 1;
			if (t[rs] <= k) {
				return ask(ls, l, mid, ql, qr, k);
			} else {
				return ask(rs, mid + 1, r, ql, qr, k);
			}
		} else {
			int mid = (l + r) >> 1, res = maxn;
			if (ql <= mid) {
				res = max(res, ask(ls, l, mid, ql, qr, k));
			}
			if (qr > mid) {
				res = max(res, ask(rs, mid + 1, r, ql, qr, k)); 
			}
			return res;
		}
	}
	
	void solve(){
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
		}
		for (int i = n; i >= 1; --i) {
			suf[i] = suf[i + 1] + a[i]; 
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		build(1, 1, n);
		build2(1, 1, n);
		while(q--) {
			ll b, y, r;
			cin >> b >> y >> r;
			if (y > x[n]) {
				cout << b << " ";
				continue;
			}
			int qr = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
			int ql = lower_bound(x + 1, x + 1 + n, y) - x;
			r -= x[ql] - y;
			int step = 1, flag = ql - 1;
			while (r >= 0) {
				if (step == 1) {
					int ans = query(1, 1, n, ql, qr, b - pre[ql - 1]);
					if (ans == maxn) {
						if (qr == n) {
							break;
						}
						ans = qr + 1;
					}
					b += pre[ans - 1];
					step = -1;
					r -= x[ans] - x[ql];
					ql = upper_bound(x + 1, x + 1 + n, x[ans] - r) - x;
					qr = flag;
					r -= x[ans] - x[flag];
					swap(flag, ans);
				} else {
					int ans = ask(1, 1, n, ql, qr, b - suf[qr + 1]);
					if (ans == maxn) {
						ans = ql - 1;
						if (ql == 1) {
							break;
						}
					}
					b += suf[ans + 1];
					step = 1;
					r -= x[qr] - x[ans];
					qr = upper_bound(x + 1, x + 1 + n, x[ans] + r) - x - 1;
					ql = flag;
					r -= x[flag] - x[ans];
					swap(flag, ans);
				}
			}
			cout << b << ' ';
		}
	}
}
void coder() {
	cin >> c >> T;
	while (T--) {
		if (c >= 15 && c <= 17) {
			subC::solve();
		} else if (c <= 2 || (4 <= c && c <= 6)){
			subA::solve();
		} else {
			suball::solve();
		}
		cout << '\n';
	}
} 


//bool ED;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
///	cerr << (fabs(&ED - &ST) / 1024.0 / 1024.0) << "MB\n";
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	
	coder();
	
	return 0;
}
