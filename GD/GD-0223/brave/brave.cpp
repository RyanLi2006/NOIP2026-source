#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5 + 5;
int cid, T, n, q, a[N], x[N], lg[N];
ll s[N], f[N][20], g[N][20];
inline ll get_max(ll f[][20], int l, int r){
	int s = lg[r - l + 1];
	return max(f[l][s], f[r-(1<<s)+1][s]);
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	lg[1] = 0; for(int i=2; i<N; i++) lg[i] = lg[i >> 1] + 1;
	for(cin >> cid >> T; T --> 0;){
		cin >> n >> q; a[n+1] = 0;
		for(int i=1; i<=n; i++){
			cin >> a[i], s[i] = s[i-1] + a[i];
			f[i][0] = a[i] - s[i-1], g[i][0] = a[i] + s[i];
		}
		for(int i=1; i<=n; i++) cin >> x[i];
		for(int j=1; j<20; j++){
			for(int i=1; i+(1<<j)-1<=n; i++){
				f[i][j] = max(f[i][j-1], f[i+(1<<(j-1))][j-1]);
				g[i][j] = max(g[i][j-1], g[i+(1<<(j-1))][j-1]);
			}
		}
		while(q --> 0){
			ll b, y, t; cin >> b >> y >> t;
			int p = lower_bound(x + 1, x + 1 + n, y) - x - 1;
			int L = p, R = p + 1, dir = 1, l, r, mid;
			while(t && (a[L] <= b || a[R] <= b)){
				if(dir == 1){
					if(a[R] > b) r = R;
					else{
						l = R - 1, r = n + 1;
						while(l + 1 < r){
							mid = (l + r) >> 1;
							if(get_max(f, R, mid) > b - s[R - 1]) r = mid;
							else l = mid;
						}
					}
					if(r == n + 1 || x[r] - y > t){
						p = upper_bound(x + 1, x + 1 + n, y + t) - x;
						if(p >= R) b += s[p - 1] - s[R - 1];
						break;
					}
					b += s[r - 1] - s[R - 1];
					t -= x[r] - y, y = x[r];
					R = r, dir = 0;
				} else {
					if(a[L] > b) l = L;
					else{
						l = 0, r = L + 1;
						while(l + 1 < r){
							int mid = (l + r) >> 1;
							if(get_max(g, mid, L) > b + s[L]) l = mid;
							else r = mid;
						}
					}
					if(l == 0 || y - x[l] > t){
						p = lower_bound(x + 1, x + 1 + n, y - t) - x;
						if(L >= p - 1) b += s[L] - s[p - 1];
						break;
					}
					b += s[L] - s[l];
					t -= y - x[l], y = x[l];
					L = l, dir = 1;
				}
			}
			cout << b << " \n"[q == 0];
		}
	}
	return 0;
}
