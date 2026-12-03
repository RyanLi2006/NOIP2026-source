#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define fi first
#define se second
using namespace std;

const int MAXN = 5e5 + 5;
int cid, n, q, a[MAXN], x[MAXN], sum[MAXN], d[MAXN];
pii t[MAXN];

void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; ++i) cin >> t[i].se;
	for(int i = 1; i <= n; ++i) cin >> t[i].fi;
	sort(t + 1, t + n + 1);
	for(int i = 1; i <= n; ++i) a[i] = t[i].se, x[i] = t[i].fi;
	if(15 <= cid && cid <= 17){
		for(int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
		for(int i = 1; i <= n; ++i) d[i] = max(d[i - 1], a[i] - sum[i - 1]);
		for(int b, y, r; q; q--){
			cin >> b >> y >> r;
			int R = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
			int pos = upper_bound(d + 1, d + R + 1, b) - d - 1;
			cout << b + sum[pos] << ' ';
		}
		cout << '\n';
		return ;
	}
	for(int b, y, r; q; q--){
		cin >> b >> y >> r;
		int L, R, now = 0, o = 0;
		R = lower_bound(x + 1, x + n + 1, y) - x;
		L = R - 1;
		int cnt = 0;
		while(now <= r){
//			cout << "Hi " << now << " " << L << " " << R << '\n'; 
			if(a[L] > b && a[R] > b) break;
			if(o == 0){
				while(R <= n){
					now += x[R] - y;
					if(now > r) break;
					if(a[R] > b){
						y = x[R], o = 1;
						break;
					}else{
						b += a[R];
						y = x[R];
						R++;
					}
				}
				if(R > n) break;
			}else{
				while(L >= 1){
					now += y - x[L];
					if(now > r) break;
					if(a[L] > b){
						y = x[L], o = 0;
						break;
					}else{
						b += a[L];
						y = x[L];
						L--;
					}
				}
				if(L < 1) break;
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}

signed main(){
//	freopen("1.in", "r", stdin), freopen("1.out", "w", stdout);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	int T; cin >> cid >> T;
	while(T--) solve(); 
	
	return 0;
}

