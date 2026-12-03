#include<bits/stdc++.h>
#define int long long
#define PII pair< int, int >

using namespace std;

const int N = 5e5 + 5, mod = 998244353;
int c, T, n, q, a[N], cha[N], x[N], b[N], y[N], r[N], daan;

template< typename T > void read(T &x){x = 0;char ch = getchar();bool f = true;while (ch < '0' || ch > '9'){if (ch == '-') f = !f;ch = getchar();}while (ch >= '0' && ch <= '9'){x = (x << 1) + (x << 3) + (ch ^ 48);ch = getchar();}x = (f ? x : -x);}
template< typename T, typename ... L > void read(T &a, L && ... b){read(a);read(b ...);}
int ksm(int a, int b, int p){int dan = 1;while (b){if (b & 1) dan = dan * a % p;a = a * a % p;b >>= 1;}return dan;}
void solve(){
	read(n, q);
	for (int i = 1; i <= n; i++) read(a[i]);
	for (int i = 1; i <= n; i++) read(x[i]);
	for (int i = 1; i <= q; i++) read(b[i], y[i], r[i]);
	if (c >= 15 && c <= 17){
		for (int i = 1; i <= n; i++){
			cha[i] = max(cha[i-1], a[i] - a[i-1]);
			a[i] += a[i-1];
		}
		for (int i = 1; i <= q; i++){
			int ll = 0, rr = n;
			while (ll < rr){
				int mid = ll + rr + 1 >> 1;
				if (x[mid] - y[i] <= r[i]) ll = mid;
				else rr = mid - 1;
			}
			ll = 0;
			while (ll < rr){
				int mid = ll + rr + 1 >> 1;
				if (b[i] >= cha[mid]) ll = mid;
				else rr = mid - 1;
			}
			printf("%lld%c", b[i] + a[ll], (i == q ? '\n' : ' '));
		}
		return ;
	}
	for (int i = 1; i <= q; i++){
		int ll = 0, rr = n;
		while (ll < rr){
			int mid = ll + rr + 1 >> 1;
			if (x[mid] <= y[i]) ll = mid;
			else rr = mid - 1;
		}
		if (ll == n){
			printf("%lld%c", b[i], (i == q ? '\n' : ' '));
			continue;
		}
		rr = ll + 1;
		int op = 1;
		r[i] -= x[rr] - y[i];
		while (r[i] >= 0){
			if (op){
				if (a[rr] <= b[i]){
					b[i] += a[rr];
					rr++;
					r[i] -= x[rr] - x[rr-1]; 
				}
				else {
					r[i] -= x[rr] - x[ll];
					op = !op;
				}
			}
			else {
				if (a[ll] <= b[i]){
					b[i] += a[ll];
					ll--;
					r[i] -= x[ll+1] - x[ll]; 
				}
				else {
					r[i] -= x[rr] - x[ll];
					op = !op;
				}
			}
			if (!ll && !op || rr == n + 1 && op || a[rr] > b[i] && a[ll] > b[i]) break;
		}
		printf("%lld%c", b[i], (i == q ? '\n' : ' '));
	}
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out","w",stdout);
	read(c, T);
	x[0] = -1000000000;
	while (T--) solve();
	return 0;
}

