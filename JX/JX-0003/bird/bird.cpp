#include <bits/stdc++.h>
using namespace std;

#define lim numeric_limits
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;
#define For(i, a, b) for (int i = (a); i <= (b); i++)
#define Rof(i, a, b) for (int i = (a); i >= (b); i--)
#define fi first
#define se second
#define sr cin
#define sw cout
#define endl '\n'

const u32 mod = 1000000007;
struct mint {
	u32 val;
	mint() { val = 0; }
	mint(u32 v) { val = v; }
	friend mint operator+(mint a, mint b) {
		mint res;
		res.val = a.val + b.val;
		if (res.val >= mod) res.val -= mod;
		return res;
	}
	friend mint operator-(mint a, mint b) {
		mint res;
		if (a.val < b.val) res.val = mod + a.val - b.val;
		else res.val = a.val - b.val;
		return res;
	}
	friend mint operator*(mint a, mint b) {
		mint res;
		res.val = 1ull * a.val * b.val % mod;
		return res;
	}
	void operator+=(mint o) { *this = *this + o; }
	void operator-=(mint o) { *this = *this - o; }
	void operator*=(mint o) { *this = *this * o; }
	friend mint pow(mint a, u64 b) {
		mint res = 1;
		while (b) {
			if (b & 1) res *= a;
			a *= a;
			b >>= 1;
		}
		return res;
	}
	mint inv() { return pow(*this, mod - 2); }
};

int a[5010], tmp[5010], b[5010];
int n;
mint ans, q;

void dfs(int p) {
	if (p == n + 1) {
		For(i, 1, n) tmp[i] = a[i];
		For(_, 1, n) For(i, 1, n) {
			if (b[i] != tmp[i] && b[i] != 0) For(j, min(i, b[i]), max(i, b[i])) tmp[j] = b[i];
		}
		u64 t = 0;
		For(i, 1, n) if (b[i] != tmp[i]) goto l1;
		For(i, 1, n) t += b[i];
		// For(i, 1, n) sw << b[i] << " ";
		// sw << endl;
		ans += pow(q, t);
	l1:
		return;
	}
	For(i, a[p] != 0, n) {
		b[p] = i;
		dfs(p + 1);
	}
}

int main() {
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	sr >> c >> T;
	while (T--) {
		sr >> n >> q.val;
		For(i, 1, n) sr >> a[i];
		ans = 0;
		dfs(1);
		sw << ans.val << endl;
	}
	return 0;
}