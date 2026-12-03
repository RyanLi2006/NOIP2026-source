#include <bits/stdc++.h>
namespace GD0255 {
using namespace std;
#define fi first
#define se second
typedef long long ll;
const int maxn(5e5 + 5);
int n, q;
ll a[maxn], x[maxn], sum[maxn];
#define mid ((l + r) >> 1)
#define ls (this + 1)
#define rs (this + ((mid - l + 1) << 1))
struct Node {
	int l, r;
	ll mar, mal;
	void pushup() {
		mar = max(ls->mar, rs->mar),
		mal = max(ls->mal, rs->mal);
	}
	int getr(int p, ll b1, ll ti) {
		if (l == r)
			return b1 < mar || ti < x[l] - x[p] ? l : -1;
		if (mid < p) return rs->getr(p, b1, ti);
		if (p <= l) {
			if (b1 < ls->mar || ti < x[mid] - x[p])
				return ls->getr(p, b1, ti);
			return rs->getr(p, b1, ti);
		}
		int an = ls->getr(p, b1, ti);
		return ~an ? an : rs->getr(p, b1, ti);
	}
	int getl(int p, ll b1, ll ti) {
		if (l == r)
			return b1 < mal || ti < x[p] - x[l] ? l : -1;
		if (p <= mid) return ls->getl(p, b1, ti);
		if (p >= r) {
			if (b1 < rs->mal || ti < x[p] - x[mid + 1])
				return rs->getl(p, b1, ti);
			return ls->getl(p, b1, ti);
		}
		int an = rs->getl(p, b1, ti);
		return ~an ? an : ls->getl(p, b1, ti);
	}
	void build(int _l, int _r) {
		l = _l, r = _r;
		if (l == r) {
			mar = a[l] - sum[l - 1],
			mal = a[l] + sum[l];
			return;
		}
		ls->build(l, mid), rs->build(mid + 1, r);
		pushup();
	}
} T[maxn << 1], *rt = T;
#undef mid
#undef ls
#undef rs
void mian() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i)
		cin >> a[i],
		sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; ++i)
		cin >> x[i];
	rt->build(1, n);
	ll b, y, ti;
	int i, j, k; // (i, j)
	while (q--) {
		cin >> b >> y >> ti;
		i = j = lower_bound(x + 1, x + n + 1, y) - x;
		ti -= x[j] - y;
		if (j > n || ti < 0) {
			cout << b << " \n"[q == 0];
			continue;
		}
		--i;
		bool ml = 1, mr = 1;
		while (ti >= 0 && (ml || mr)) {
			k = rt->getr(j, b - sum[j - 1], ti);
			if (!~k) {
				b += sum[n] - sum[j - 1];
				break;
			}
			b += sum[k - 1] - sum[j - 1],
			ti -= x[k] - x[j] + x[k] - x[i];
			if (ti < 0 || !i) break;
			mr = j ^ k, j = k;
			k = rt->getl(i, b + sum[i], ti);
			if (!~k) {
				b += sum[i];
				break;
			}
			b += sum[i] - sum[k],
			ti -= x[i] - x[k] + x[j] - x[k];
			if (ti < 0) break;
			ml = i ^ k, i = k;
		}
		cout << b << " \n"[q == 0];
	}
}
} using namespace GD0255;
int main() {
	freopen("brave.in", "r", stdin),
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int c, T = 1;
	cin >> c >> T;
	while (T--) mian();
	return 0;
}

