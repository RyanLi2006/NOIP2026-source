#include <bits/stdc++.h>
#define E(i, l, r) for(int i = l; i <= r; ++ i)
#define reset(x) memset(x, 0, sizeof x)
#define int long long
using namespace std;

int cc, tt;

namespace wangcy192 {
	const int N = 5E5 + 10, LOG = 22, B = 20, inf = 1E12;
	int n, q, cnt, a[N], x[N], s[N], st[N][LOG];
	
	inline int sum(int l, int r) {
		if(r > n) r = n;
		if(l > r || r <= 0) return 0;
		if(l == 0) return s[r];
		return s[r] - s[l - 1];
	}
	
	inline int Max(int l, int r) {
		if(l > r) return -inf;
		int lg = __lg(r - l + 1);
		return max(st[l][lg], st[r - (1 << lg) + 1][lg]);
	}
	
	int solve(int b, int y, int t, int turn, int L, int R, int lst) {
//		cerr << "Solve " << b << " " << y << " " << t << " " << turn << " " << L << " " << R << " " << lst << "\n";
		if(turn == 1) {
			if(y >= x[n]) return b;
			int l = upper_bound(x + 1, x + n + 1, R) - x, r = upper_bound(x + 1, x + n + 1, y + t) - x - 1, ans = l;
			if(Max(l, r) <= b) return b + sum(l, r);
			if(l > r) return b;
			int sl = l;
			while(l <= r) {
				int mid = (l + r) >> 1;
				if(Max(sl, mid) > b) ans = mid, r = mid - 1;
				else l = mid + 1;
			}
			int dlt = sum(sl, ans - 1);
			b += dlt;
			if(a[ans] <= b) return solve(b + a[ans], x[ans], t - (x[ans] - y), 1, L, x[ans], dlt + a[ans]);
			if(!lst && !dlt) return b;
			return solve(b, x[ans], t - (x[ans] - y), -1, L, x[ans] - 1, dlt);
		} else {
			if(y <= x[1]) return b;
			int l = lower_bound(x + 1, x + n + 1, y - t) - x, r = lower_bound(x + 1, x + n + 1, L) - x - 1, ans = r;
			if(Max(l, r) <= b) return b + sum(l, r);
			if(l > r) return b;
			int sr = r;
			while(l <= r) {
				int mid = (l + r) >> 1;
				if(Max(mid, sr) > b) ans = mid, l = mid + 1;
				else r = mid - 1;
			}
			int dlt = sum(ans + 1, sr);
			b += dlt;
			if(a[ans] <= b) return solve(b + a[ans], x[ans], t - (y - x[ans]), -1, x[ans], R, dlt + a[ans]);
			if(!lst && !dlt) return b;
			return solve(b, x[ans], t - (y - x[ans]), 1, x[ans] + 1, R, dlt);
		}
		return -1;
	}
	
	inline void work() {
		cin >> n >> q;
		E(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
		E(i, 1, n) cin >> x[i];
		
		E(i, 1, n) st[i][0] = a[i];
		E(j, 1, B) {
			E(i, 1, n - (1 << j) + 1) {
				st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
			}
		}
		
		while(q --) {
			int b = 0, y = 0, r = 0, turn = 1;
			cin >> b >> y >> r;
			++ cnt;
			
			int Ans = solve(b, y, r, turn, y, y, 1);
			cout << Ans << (q? " ": "");
		}
		
		cout << "\n";
		return;
	}
}

signed main() {
	freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	
	cin >> cc >> tt;
	while(tt --) wangcy192::work();
	return 0;
}