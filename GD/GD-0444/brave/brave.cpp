#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll gmax (const vector<vector<ll>> &st, int l, int r){
	int lo = log2(r - l + 1);
	return max(st[lo][l], st[lo][r - (1 << lo) + 1]);	
};
vector<vector<ll>> st, lst;

int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	
	int C, T; cin >> C >> T;
	
	while (T--) {
		int n, q; cin >> n >> q;	
		vector<int> a(n + 1), x(n + 1);
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		
		
		
		st.assign(log2(n + 1) + 1, vector<ll> (n + 1, 0)),
		lst.assign(log2(n + 1) + 1, vector<ll> (n + 1, 0));
		vector<ll> s(n + 1);
		for (int i = 1; i <= n; i++) {
			s[i] = s[i - 1] + a[i];
			st[0][i] = a[i] - s[i - 1], lst[0][i] = a[i] + s[i];
		}
//		cout << '\n'; 
		for (int j = 1; (1 << j) <= n; j++)
			for (int i = 1; i + (1 << j) - 1 <= n; i++)
				st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
		for (int j = 1; (1 << j) <= n; j++)
			for (int i = 1; i + (1 << j) - 1 <= n; i++)
				lst[j][i] = max(lst[j - 1][i], lst[j - 1][i + (1 << (j - 1))]);
				
		struct que { ll b, y, r; int id; };
		vector<que> Q(q);
		
		vector<ll> ans(q); int tot = 0;
		for (auto &qu : Q) {
			ll b, y, r; cin >> b >> y >> r;
			int R = lower_bound(x.begin() + 1, x.end(), y) - x.begin();
			r -= x[R] - y;
			qu = {b, R, r, tot++};
		}
		
		sort(Q.begin(), Q.end(), [](que a, que b) {
			if (a.y != b.y) return a.y < b.y;
			if (a.b != b.b) return a.b < b.b;
			return a.r < b.r;
		});
		
		for (int p = 0; p < q; p++) {
			int R = Q[p].y; ll b = Q[p].b, r = Q[p].r;
			if (R > n) { ans[Q[p].id] = b; continue; }
			if (r < 0) { ans[Q[p].id] = b; continue; }
			
			if (p && Q[p - 1].b == b && Q[p - 1].r == r && Q[p - 1].y == R)  { 
				ans[Q[p].id] = ans[Q[p - 1].id]; 
				continue; 
			}
			
			int L = R - 1, lL = L, lR = R;
			bool fir = true;
				
			while (r >= 0) {
				if (b - s[R - 1] >= gmax(st, R, R)) {
					int ll = R, rr = n, mid, res = R - 1;
					while (ll <= rr) {
						mid = (ll + rr) >> 1;
//						cout << "l = " << ll << " r = " << rr << ' ' 
//							 << x[mid] - x[R] << ' ' << r << '\n';
						if (x[mid] - x[R] <= r && b - s[R - 1] >= gmax(st, R, mid))
							ll = mid + 1, res = mid;//, cout << "ko\n";
						else rr = mid - 1;
					}
//					cout << "res = " << res << '\n';
					b += s[res] - s[R - 1]; 
					r -= x[res + 1] - x[R];
					R = res + 1;
				} else if (!fir) break;
				if (R > n || r < 0) break;
				r -= x[R] - x[L];
				if (r < 0) break;
				
				if (b + s[L] >= gmax(lst, L, L)) {
					int ll = 1, rr = L, mid, res = L + 1;
					while (ll <= rr) {
						mid = (ll + rr) >> 1;
						if (x[L] - x[mid] <= r && b + s[L] >= gmax(lst, mid, L))
							rr = mid - 1, res = mid;
						else ll = mid + 1;
					}
//					cout << "res = " << res << '\n';
					b += s[L] - s[res - 1]; 
					r -= x[L] - x[res - 1];
					L = res - 1;
				} else if (!fir) break;
				
				if (!L || r < 0) break;
				r -= x[R] - x[L];
				if (r < 0) break;
				
				if (lL == L && lR == R) break;
				lL = L, lR = R;
				fir = false;
			}
			
			ans[Q[p].id] = b;
		}
		
		for (int i = 0; i < q; i++) cout << ans[i] << ' ';
		cout << '\n';
	}
	return 0;	
}
