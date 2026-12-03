#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define fir first
#define sec second
#define mem(a, b) memset(a, b, sizeof(a))
#define pb push_back
#define all(v) v.begin(), v.end()
using namespace std;

const int N = 2e5 + 5;
const int mod = 1e9 + 7;
const int inf = 4e18;

int xrf, T, n, p;
int a[N], c[N], b[N];

int ksm(int a, int b){
	int res = 1;
	while (b){
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

namespace sub1{
	int tot, ans, per[N];
	pair<pii, int> r[N];
	
	void dfs(int x){
		if (x == n + 1){
			for (int i = 1; i <= n; i++) r[i] = {{inf, -inf}, i};
			for (int i = 1; i <= n; i++){
				if (b[i] != a[i] && b[i] == 0) return ; 
				else if (a[i] != b[i]) r[b[i]].fir.fir = min(r[b[i]].fir.fir, i), r[b[i]].fir.sec = max(r[b[i]].fir.sec, i);
			}
			for (int _ = 1; _ <= n; _++){
				for (int i = 1; i <= n; i++){
					if (r[i].fir.fir != inf || r[i].fir.sec != -inf) r[i].fir.fir = min(r[i].fir.fir, r[i].sec), r[i].fir.sec = max(r[i].fir.sec, r[i].sec);
					if (a[i] == b[i]){
						for (int j = 1; j <= n; j++){
							if (j == a[i]) continue;
							if (r[j].fir.fir <= i && r[j].fir.sec >= i) r[a[i]].fir.fir = min(r[a[i]].fir.fir, i), r[a[i]].fir.sec = max(r[a[i]].fir.sec, i);
						}
					}
				}
			}
			int sum = 0, flx = 0;
			for (int i = 1; i <= n; i++) per[i] = i, sum += b[i];
			do{
				for (int i = 1; i <= n; i++) c[i] = a[i];
				for (int i = 1; i <= n; i++){
					for (int j = r[per[i]].fir.fir; j <= r[per[i]].fir.sec; j++) c[j] = r[per[i]].sec;
				}
				flx = 0;
				for (int i = 1; i <= n; i++) flx |= (b[i] != c[i]); 
				if (!flx) break;
			}while (next_permutation(per + 1, per + n + 1));
			if (flx) return ;
//			for (int i = 1; i <= n; i++) cout << b[i] << " ";
//			cout << endl;
//			for (int i = 1; i <= n; i++) cout << r[i].sec << " " << r[i].fir.fir << " " << r[i].fir.sec << "   ";
			(ans += ksm(p, sum)) %= mod;
			return ;
		}
		for (int i = 0; i <= n; i++){
			b[x] = i;
			dfs(x + 1);
			b[x] = 0;
		}
	}

	void solve(){
		tot = 0, ans = 0;
		dfs(1);
		cout << ans << "\n";
	}
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> xrf >> T;
	while (T--){
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		if (n <= 6) sub1::solve();
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/
