#include <bits/stdc++.h>

#define int long long
#define ls(x) ((x) << 1)
#define rs(x) ((x) << 1 | 1) 

using namespace std;

const int N = 6e5 + 5;

signed c, T, n, q, a[N], x[N];
int sum[N];

struct node {
	signed l, r;
	int vl, vr;
};

struct Tree {
	int sum[N];
	signed Log2[N];
	int st[21][N];
	
	void build() {
		Log2[0] = -1;
		for (int i = 1; i <= n; ++ i ) sum[i] = sum[i - 1] + a[i], st[0][i] = a[i] - sum[i - 1], Log2[i] = Log2[i >> 1] + 1;
		for (signed j = 1; j <= 18; ++ j )
		    for (signed i = 1; i + (1 << j) - 1 <= n; ++ i )
		        st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
		    
		return;
	}
	
	inline int que (const signed l, const signed r) {
		if (l > r) return -1e18;
		const signed s = Log2[r - l + 1];
		return max(st[s][l], st[s][r - (1 << s) + 1]);
	}
	
	inline signed Get (signed i, node a) {
		int v = a.vr - sum[i - 1];
		signed l = i, r = n, at = i;
		while (l <= r) {
			signed mid = (l + r) >> 1;
			if (v >= que(i, mid)) {
				at = mid;
				l = mid + 1;
			} else {
				r = mid - 1;
			}
		}
		return at;	
	}
	
} T1, T2;

signed main() {
//	system("fc brave.out ans.out");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	cin >> c >> T;
	while (T -- ) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++ i ) cin >> a[i], sum[i] = sum[i - 1] + a[i];
		for (int i = 1; i <= n; ++ i ) cin >> x[i];
		T1.build();
		reverse(a + 1, a + n + 1);
		T2.build();
		reverse(a + 1, a + n + 1);
		while (q -- ) {
			int b, y, r;
			cin >> b >> y >> r;
			node now;
			now.l = now.r = 0;
			now.vl = now.vr = b;
			int at = 1;
			int R = upper_bound(x + 1, x + n + 1, y) - x;
			int L = R - 1; 
			int cnt = 0;
			while (true) {//cout << L << ' ' << R << endl;
			    if (L >= 1 && R <= n && now.vr < a[L] && now.vr < a[R]) break;
				if (at == 1) {
					if (R > n || x[R] - y > r) break;
					r -= x[R] - y;
					y = x[R];
					if (now.vr < a[R]) {
						at = 2;
						continue;
					}
					int qr = T1.Get(R, now);
					if (x[qr] - y > r) {
						int br = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
						now.vr += sum[br] - sum[R - 1];
						break;
					}
					now.vr += sum[qr] - sum[R - 1];//++ cnt;
//					if (qr + 1 <= n && now.vr >= a[qr + 1]) {
//						cout << "KKK" << endl;
//					}
					R = qr + 1;
					r -= x[qr] - y;
					y = x[qr];
				} else {
					if (L < 1 || y - x[L] > r) break;
					r -= y - x[L];
					y = x[L];
					if (now.vr < a[L]) {
						at = 1;
						continue;
					}
					int ql = n - T2.Get(n - L + 1, now) + 1;
					if (y - x[ql] > r) {
						int bl = lower_bound(x + 1, x + n + 1, y - r) - x;
						now.vr += sum[L] - sum[bl - 1];
						break;
					}
					now.vr += sum[L] - sum[ql - 1];
					L = ql - 1;
					r -= y - x[ql];
					y = x[ql];
				}
			}//cout << cnt << endl;
			cout << now.vr << (q == 0 ? '\n' : ' ');
		}//cout << T << endl;
	}
	
	return 0;
}
