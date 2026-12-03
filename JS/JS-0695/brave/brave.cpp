#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int maxn = 5e5+5;

int n, Q;
ll a[maxn], p[maxn], pre[maxn];
ll dp0[maxn][20], sum0[maxn][20], dp1[maxn][20], sum1[maxn][20];

ll gt(int l, int r){
	if (r < l) return 0;
	ll ret = pre[r];
	if (l) ret -= pre[l-1];
	return ret;
}

int gl(ll x){
	return upper_bound(p, p+n, x) - p - 1;
}

int gr(ll x){
	return lower_bound(p, p+n, x) - p;
}

int cal0(int x, ll b){
	//~ bool output = 0;//
	//~ if (x == 0 && b == 1) output = 1;//
	for (int i = 19; i >= 0; --i){
		if (x + (1 << i) > n) continue;
		//~ if (output) printf("%d\n", i);//
		if (b >= dp0[x][i]){
			b += sum0[x][i];
			x += (1 << i);
		}
	}
	return x;
}

int cal1(int x, ll b){
	for (int i = 19; i >= 0; --i){
		if (x + 1 < (1 << i)) continue;
		if (b >= dp1[x][i]){
			b += sum1[x][i];
			x -= (1 << i);
		}
	}
	return x;
}

void solve(){
	scanf("%d %d", &n, &Q);
	for (int i = 0; i < n; ++i){
		scanf("%lld", a+i);
		pre[i] = a[i]; if (i) pre[i] += pre[i-1];
	}
	for (int i = 0; i < n; ++i) scanf("%lld", p+i);
	
	for (int i = 0; i < n; ++i) dp0[i][0] = sum0[i][0] = dp1[i][0] = sum1[i][0] = a[i];
	
	for (int j = 1; j < 20; ++j){
		for (int i = 0; i < n; ++i){
			dp0[i][j] = sum0[i][j] = LLONG_MAX;
			if (i + (1 << j) > n) continue;
			dp0[i][j] = max(dp0[i][j-1], dp0[i+(1<<(j-1))][j-1] - sum0[i][j-1]);
			sum0[i][j] = sum0[i][j-1] + sum0[i+(1<<(j-1))][j-1];
		}
	}
	//~ printf("#%lld\n", sum0[2][2]);
	
	
	for (int j = 1; j < 20; ++j){
		for (int i = 0; i < n; ++i){
			dp1[i][j] = sum1[i][j] = LLONG_MAX;
			if (i + 1 < (1 << j)) continue;
			dp1[i][j] = max(dp1[i][j-1], dp1[i-(1<<(j-1))][j-1] - sum1[i][j-1]);
			sum1[i][j] = sum1[i][j-1] + sum1[i-(1<<(j-1))][j-1];
		}
	}
	
	for (ll b, y, r; Q--;){
		scanf("%lld %lld %lld", &b, &y, &r);
		int lx = gl(y), rx = gr(y), fx, Lx, Rx;
		for (int _ = 32; _--;){
			Lx = lx; Rx = rx;
			
			if (rx == n) break;
			fx = cal0(rx, b);
			//~ if (rx == 2 && b == 28) printf("#%d %lld\n", fx, fb);
			if (p[min(fx, n-1)] - y > r){
				b += gt(rx, gl(y + r));
				break;
			}
			b += gt(rx, fx-1); if (fx == n) break;
			rx = fx; r -= (p[min(fx, n-1)] - y); y = p[fx];
			
			if (lx == -1) break;
			fx = cal1(lx, b);
			//~ if (lx == 1 && b == 6) printf("#%d %lld %lld %lld %lld\n", fx, fb, y, p[max(fx, 0)], r);
			if (y - p[max(fx, 0)] > r){
				b += gt(gr(y - r), lx);
				break;
			}
			b += gt(fx+1, lx); if (fx == -1) break;
			lx = fx; r -= (y - p[max(fx, 0)]); y = p[fx];
			
			if (Lx == lx && Rx == rx) break;
		}
		printf("%lld ", b);
	}
	puts("");
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int T; scanf("%*d %d", &T);
	while (T--) solve();
	return 0;
}
