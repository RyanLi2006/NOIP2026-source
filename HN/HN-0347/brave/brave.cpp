#include <bits/extc++.h>

// #define int long long

using namespace std;
typedef long long ll;

const int N = 5e5 + 5, L = 19;

int c, T, n, q, a[N], f[L][N];
ll s[N], p[N];

inline int query(int l, int r){
	int len = 31 - __builtin_clz(r - l + 1);
	return max(f[len][l], f[len][r - (1 << len) + 1]);
}

signed main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	for(; T; T--){
		cin >> n >> q;
		a[0] = a[n + 1] = 0, f[0][0] = 0, f[0][n + 1] = 0;
		p[0] = -1e18, p[n + 1] = 1e18;
		for(int i = 1; i <= n; i++)
			cin >> a[i], f[0][i] = a[i], s[i] = s[i - 1] + a[i];
		for(int i = 1; i <= n; i++)
			cin >> p[i];
		for(int i = 1; i < L; i++)
			for(int j = 0; j + (1 << i) - 1 <= n + 1; j++)
				f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << i - 1)]);
		ll t, now;
		for(int i = 1, x; i <= q; i++){
			cin >> now >> x >> t;
			int op = 1, r = lower_bound(p + 1, p + n + 1, x) - p, l = r - 1;
			while((op ? (r != n + 1) : l) && now >= min((!l ? 1000000000 : a[l]), (r == n + 1 ? 1000000000 : a[r])) && t){
				if(op == 1){
					if(t < p[r] - x)break;
					if(a[r] > now){
						t -= (p[r] - x);
						x = p[r], op ^= 1;
					}else{
						int l2 = r, r2 = n + 2;
						while(l2 < r2){
							int mid = (l2 + r2) >> 1;
							if(query(r, mid) <= now)l2 = mid + 1;
							else r2 = mid;
						}
						if(p[l2 - 1] - x > t){
							int y = upper_bound(p + 1, p + n + 2, x + t) - p - 1;
							now += s[y] - s[r - 1];
							break;
						}
						now += s[l2 - 1] - s[r - 1], r = l2, t -= (p[l2 - 1] - x);
						x = p[l2 - 1];
					}
				}else{
					if(t < x - p[l])break;
					if(a[l] > now){
						t -= (x - p[l]);
						x = p[l], op ^= 1;
					}else{
						int l2 = -1, r2 = l;
						while(l2 < r2){
							int mid = (l2 + r2 + 1) >> 1;
							if(query(mid, l) <= now)r2 = mid - 1;
							else l2 = mid;
						}
						if(x - p[l2 + 1] > t){
							int y = lower_bound(p + 1, p + n + 2, x - t) - p;
							now += s[l] - s[y - 1];
							break;
						}
						now += s[l] - s[l2], l = l2, t -= (x - p[l2 + 1]);
						x = p[l2 + 1];
					}
				}
			}
			cout << now << ' ';
		}
		cout << '\n';
	}
	return 0;
}