#include <bits/stdc++.h>
#define int long long
using namespace std;

#define FOR(x, y, z) for(int (x) = (y); (x) <= (z); (x)++)
#define ROF(x, y, z) for(int (x) = (y); (x) >= (z); (x)--)
#define mp make_pair
#define pb push_back

const int N = 5e5 + 10;
int n, q, a[N], pre[N], suf[N], x[N], mn[N][20], mn2[N][20];

void solve(){
	FOR(i, 0, n + 1){
		a[i] = pre[i] = suf[i] = x[i] = 0;
		FOR(j, 0, 19) mn[i][j] = mn2[i][j] = 0;
	}

	cin >> n >> q;
	FOR(i, 1, n) cin >> a[i], pre[i] = pre[i - 1] + a[i];
	pre[n + 1] = pre[n], suf[n + 1] = 0;
	ROF(i, n, 0) suf[i] = suf[i + 1] + a[i];
	FOR(i, 1, n) cin >> x[i];
	x[0] = -1e18, x[n + 1] = 1e18;

	FOR(i, 1, n){
		mn[i][0] = pre[i - 1] - a[i];
		mn2[i][0] = suf[i + 1] - a[i];
	}
	FOR(j, 1, 19){
		FOR(i, 1, n - (1 << j) + 1){
			mn[i][j] = min(mn[i][j - 1], mn[i + (1 << (j - 1))][j - 1]);
			mn2[i][j] = min(mn2[i][j - 1], mn2[i + (1 << (j - 1))][j - 1]);
		}
	}

	while(q--){
		int b, y, t;
		cin >> b >> y >> t;
		int L = upper_bound(x + 1, x + 1 + n, y) - x;
		int R = L - 1;

		while(true){
			int flg = 0;

			int nowR = R;
			if(nowR != n){
				int T = __lg(n - nowR);
				ROF(i, T, 0) if(nowR + (1 << i) <= n){
					if(mn[nowR + 1][i] >= pre[R] - b){
						nowR += (1 << i);
					}
				}
			}
			if(x[nowR + 1] - y > t){
				y += t;
				int tmp = upper_bound(x + 1, x + 1 + n, y) - x - 1;
				if(tmp > R) b += pre[tmp] - pre[R];
				break;
			}
			if(R != nowR) flg = 1;
			b += pre[nowR] - pre[R];
			R = nowR;
			t -= x[nowR + 1] - y;
			y = x[nowR + 1];

			int nowL = L;
			if(nowL != 1){
				ROF(i, __lg(nowL - 1), 0) if(nowL - (1 << i) >= 1){
					if(mn2[nowL - (1 << i)][i] >= suf[L] - b){
						nowL -= (1 << i);
					}
				}
			}
			if(y - x[nowL - 1] > t){
				y -= t;
				int tmp = lower_bound(x + 1, x + 1 + n, y) - x;
				if(tmp < L) b += suf[tmp] - suf[L];
				break;
			}
			if(L != nowL) flg = 1;
			b += suf[nowL] - suf[L];
			L = nowL;
			t -= y - x[nowL - 1];
			y = x[nowL - 1];

			if(!flg) break;
		}

		cout << b << " ";
	}
	cout << "\n";
	return ;
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}