/*
Author: fortyqin
*/
#include <bits/stdc++.h>
//#define int long long
#define sz(x) (int)(x).size()
#define all(x) (x).begin(), (x).end()
using ui = unsigned int;
using ll = long long;
using ull = unsigned long long;
using LLL = __int128;
using uLLL = unsigned __int128;
using namespace std;
bool MBE;

const int N = 5e5+10;
int X[N];
ll a[N], s[N];
ll nxt[N][19];
ll pre[N][19];
int B;
int n, q;

void init() {
	B = __lg(n);
	for (int i=1; i<=n; ++i) {
		nxt[i][0] = a[i];
		pre[i][0] = a[i];
	}	
	for (int k=1; k<=B; ++k) {
		for (int i=1; i+(1<<k)-1<=n; ++i) {
			nxt[i][k] = max(nxt[i][k-1], nxt[i+(1<<(k-1))][k-1] - (s[i+(1<<(k-1))-1] - s[i - 1]) );
		}
	}
	for (int k=1; k<=B; ++k) {
		for (int i=(1<<k); i<=n; ++i) {
			pre[i][k] = max(pre[i][k-1], pre[i-(1<<(k-1))][k-1] - (s[i] - s[i-(1<<(k-1))]) );
		}
	}
}

ll query(ll val, ll pos, ll tim) {
	int dir = 1;
	int tr = int(lower_bound(X+1, X+n+1, pos) - X);
	int tl = tr - 1;
	auto trans = [&](ll to) {
		tim -= abs(to - pos);
		pos = to;
	};
	auto dis = [&](ll x, ll y) {
		return abs(x - y);
	};
	auto add = [&](int l, int r) {
		val += s[r] - s[l - 1];
//		val += v; 
	};
	bool okl = 1, okr = 1;
	while (true) {
		if (dir == 1) {
			if (tr == n + 1) return val;
			trans(X[tr]);
			if (tim < 0) return val;
			if (val < a[tr]) {
				if (!okr) return val;
				okr = 0;
				dir = -1;
				continue;
			}
			okr = 1;
			int now = tr;
			for (int k=__lg(n - tr + 1); k>=0; --k) {
				if (now + (1<<k) - 1 > n) continue;
				if (nxt[now][k] > val) continue;
				if (dis(X[now + (1<<k) - 1], pos) > tim) continue;
//				trans(X[now + (1<<k) - 1]);
				add(now, now + (1<<k) - 1);
				now = now + (1 << k);
				if (now > n) return val;
				trans(X[now]); 
				if (tim < 0) continue;
			}
			tr = now;
			okr = 0;
			dir = -1;
		} else {
			if (tl == 0) return val;
			trans(X[tl]);
			if (tim < 0) return val;
			if (val < a[tl]) {
				if (!okl) return val;
				okl = 0;
				dir = 1;
				continue;
			}
			okl = 1;
			int now = tl;
			for (int k=__lg(tl); k>=0; --k) {
				if (now - (1<<k) + 1 < 1) continue;
				if (pre[now][k] > val) continue;
				if (dis(X[now - (1<<k) + 1], pos) > tim) continue;
//				trans(X[now + (1<<k) - 1]);
				add(now - (1<<k) + 1, now);
				now = now - (1 << k);
				if (now < 1) return val;
				trans(X[now]); 
				if (tim < 0) return val;
			}
			tl = now;
			okl = 0;
			dir = 1;
		}
	}
}

void start() {
	cin >> n >> q;
	for (int i=1; i<=n; ++i) {
		cin >> a[i];
		s[i] = s[i-1] + a[i]; 
	}
	for (int i=1; i<=n; ++i) cin >> X[i];
	
	init();
	
	while (q--) {
		ll val;
		ll pos;
		ll tim;
		cin >> val >> pos >> tim;
		cout << query(val, pos, tim);
		if (q == 0) cout << '\n';
		else cout << ' '; 
	}
//	cout << '\n';
}

bool MED;
signed main() {
	string name = "brave";
	freopen((name+".in").c_str(), "r", stdin);
	freopen((name+".out").c_str(), "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cerr << " -- " << (&MBE - &MED) / 1048576 << " Mib\n";
	int cc;
	cin >> cc;
	int test_cnt = 1;
	cin >> test_cnt;
	while (test_cnt--) start();
	cerr << " -- " << clock() / CLOCKS_PER_SEC << " ms\n";
}

