#include <bits/stdc++.h>
using namespace std;
#define lc o<<1
#define rc o<<1|1
typedef long long ll;
const int N = 5e3+5;
const int mod = 1e9+7;
map<string, bool> mp;

struct sing {
	int l, r, x;
	bool operator < (const sing &a) const {
		if (x != a.x)
			return x < a.x;
		if (l != a.l)
			return l < a.l;
		return r < a.r;
	}
} s[N * N];

ll qpow(int a, int b) {
	ll res = 1;
	while (b) {
		if (b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int a[N];
int n, p, ans, cnt;

struct tree {
	int s, lz;
} t[N << 2];

void pushup(int o) {
	t[o].s = (t[lc].s + t[rc].s) % mod;
}

void pushdown(int o, int l, int r) {
	if (t[o].lz == 0)
		return ;
	if (l == r)
		return ;
	int mid = (l + r) >> 1;
	t[lc].s = t[o].lz * (mid - l + 1) % mod;
	t[rc].s = t[o].lz * (r - mid) % mod;
	t[lc].lz = t[o].lz;
	t[rc].lz = t[o].lz;
	t[o].lz = 0;
}

void build(int o, int l, int r) {
	if (l == r) {
		t[o].s = a[l];
		return ;
	}
	int mid = (l + r) >> 1;
	build(lc, l, mid);
	build(rc, mid + 1, r);
	pushup(o);
}

void change(int o, int l, int r, int cl, int cr, int cv) {
	if (l >= cl && r <= cr) {
		t[o].s = cv * (r - l + 1) % mod;
		t[o].lz = cv;
		return ;
	}
	pushdown(o, l, r);
	int mid = ( l + r ) >> 1;
	if (cl <= mid)
		change(lc, l, mid, cl, cr, cv);
	if (cr > mid)
		change(rc, mid + 1, r, cl, cr, cv);
	pushup(o);
}

string operator * (string s, int x) {
	string res;
	for (int i = 1; i <= x; i++)
		res += s;
	return res;
}

string query(int o, int l, int r) {
	if (l == r)
		return to_string(t[l].s);
	if (t[o].lz)
		return to_string(t[o].lz) * (r - l + 1);
	int mid = (l + r) >> 1;
	string res;
	res += query(lc, l, mid);
	res += query(rc, mid + 1, r);
	return res;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		ans = 0, cnt = 0;
		memset(t, 0, sizeof t);
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			for (int l = 1; l <= i; l++) {
				for (int r = i; r <= n; r++) {
					s[cnt++] = {l, r, i};
				}
			}
		}
//		for (int i = 0; i < cnt; i++) {
//			cout << s[i].l << ' ' << s[i].r << ' ' << s[i].x << '\n';
//		}
		build(1, 1, n);
		ans = (ans + qpow(p, t[1].s)) % mod;
		for (int i = 0; i < cnt; i++) {
			while (next_permutation(s, s + cnt - 1)) {
				build(1, 1, n);
				for (int j = 0; j <= i; j++) {
					change(1, 1, n, s[j].l, s[j].r, s[j].x);
				}
				string b = query(1, 1, n);
				if (mp[b]) {
					continue;
				} else {
					mp[b] = 1;
				}
//				cout << t[1].s << '\n';
				ans = (ans + qpow(p, t[1].s)) % mod;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}