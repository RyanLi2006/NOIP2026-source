#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); ++ i)
#define per(i, a, b) for(int i = (a); i >= (b); -- i)
#define ll long long
#define pii pair<ll, ll>
#define fi first
#define se second
#define pb push_back
using namespace std;
#define N 5005
#define P 1000000007

ll C, n, p, a[N], b[N], c[N], res;
unordered_map<ll, bool> mp;
vector<ll> v[N];

ll qpow(ll a, ll b) {
	ll res = 1;
	while(b) {
		if(b & 1) res = res * a % P;
		a = a * a % P, b >>= 1;
	}
	return res;
}

void dfs(ll x, ll s) {
	if(x > n) {
		bool f0 = 1;
		rep(i, 1, n) rep(j, i + 1, n) if(b[i] != b[j]) {
			bool f1 = 0;
			for(auto t1 : v[b[i]]) for(auto t2 : v[b[j]]) {
				ll l1 = min(1ll * i, t1), r1 = max(1ll * i, t1);
				ll l2 = min(1ll * j, t2), r2 = max(1ll * j, t2);
				if(l1 > l2) swap(l1, l2), swap(r1, r2);
				if((l1 <= l2 && r2 < r1) || (l1 < l2 && r2 <= r1) || r1 <= l2) f1 = 1;
			}
			f0 &= f1;
		}
		if(f0) {
			rep(i, 1, n) cout << b[i] << " "; cout << "\n";
			(res += qpow(p, s)) %= P;
		}
		return;
	}
	rep(i, 0, n) b[x] = i, dfs(x + 1, s + i);
}

ll F() {
	ll B = 1, s = 0;
	rep(i, 1, n) s += B * b[i], B *= 7;
	return s;
}

void dfs1(ll x, ll S) {
	mp[F()] = 1; if(x > n) return;
	rep(i, 1, n) if(!(S >> (i - 1) & 1))
		rep(l, 1, i) rep(r, i, n) {
			vector<ll> c(r - l + 1);
			rep(j, l, r) c[j - l] = b[j];
			rep(j, l, r) b[j] = i;
			dfs1(x + 1, S | (1 << (i - 1)));
			rep(j, l, r) b[j] = c[j - l];
		}
}

void solution() {
	cin >> n >> p; res = 0, mp.clear();
	rep(i, 0, n) v[i].clear();
	rep(i, 1, n) cin >> a[i], v[a[i]].pb(i);
	if(n <= 3) {
		rep(i, 1, n) b[i] = a[i];
		dfs1(1, 0);
		for(auto it : mp) {
			ll x = it.fi, s = 0;
			while(x) {
//				cout << x % 7 << " ";
				s += x % 7, x /= 7;
			}
//			cout << "\n";
			(res += qpow(p, s)) %= P;
		}
		cout << res << "\n";
		return;
	}
	if(n <= 6) {
		dfs(1, 0);
		cout << res << "\n";
		return;
	}
	return;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0);
	ll tas = 1; cin >> C >> tas;
	rep(i, 1, tas) solution();
	return 0;
}

/*
03:08 怎么过这么快，就剩一个半小时了，CD 拿了 gm 分。
	  感觉这个暴力都很难拼啊。如何检验合法性？
03:11 先去把 D 的暴力打了吧，感觉 C 很困难。
*/
