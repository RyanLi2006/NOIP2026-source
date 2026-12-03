#include <bits/stdc++.h>
#define ll long long 

using namespace std;
const int N = 5e5+5; 
int n, q, nxt[31][N], pre[31][N]; 
int a[N], x[N]; 
ll sm[N]; 

ll gets (ll b, ll r, int ql, int qr) {
	if (r < 0) return b; 
	int o = 1, v = 0, cnt = 0; 
	while (r >= 0 && cnt <= 3) {
		while (v < 30 && (1<<v+1) <= b) v++; 
		if (o == 1) {
			if (qr == n+1) {
				return b; 
			}
			int t = nxt[v][qr]; 
			if (t == n+1 || x[t]-x[qr] > r) {
				t = upper_bound(x+1, x+1+n, x[qr]+r)-x; 
				b += sm[t-1]-sm[qr-1]; 
				return b; 
			}
			r -= (x[t]-x[qr]); b += sm[t-1]-sm[qr-1]; qr = t; 
			if (a[qr] <= b) {
				b += a[qr]; r -= x[qr+1]-x[qr]; 
				qr++; cnt = 0; 
				continue; 
			}
			else {
				r -= x[qr]-x[ql]; cnt++; 
				o = 0; 
			}
		}
		else {
			if (ql == 0) return b; 
			int t = pre[v][ql]; 
			if (t == 0 || x[ql]-x[t] > r) {
				t = lower_bound(x+1, x+1+n, x[ql]-r)-x-1; 
				b += sm[ql]-sm[t]; return b; 
			}
			r -= (x[ql]-x[t]);  
			b += sm[ql]-sm[t]; ql = t; 
			assert(r >= 0); 
			if (a[ql] <= b) {
				b += a[ql]; r -= x[ql]-x[ql-1]; ql--; cnt = 0;
				continue; 
			}
			else {
				r -= x[qr]-x[ql]; o = 1; cnt++; 
			}
		}
	}
	return b; 
}

void solve (int tid) {
	cin >> n >> q; 
	for (int i = 1;i <= n;i++) cin >> a[i], sm[i] = a[i]+sm[i-1]; 
	for (int i = 1;i <= n;i++) cin >> x[i]; 
	for (int i = 0;i <= 30;i++) {
		nxt[i][n+1] = n+1; pre[i][0] = 0; 
		for (int j = n;j >= 1;j--) {
			nxt[i][j] = nxt[i][j+1]; 
			if (a[j] >= (1<<i)) nxt[i][j] = j; 
		}
		for (int j = 1;j <= n;j++) {
			pre[i][j] = pre[i][j-1]; 
			if (a[j] >= (1<<i)) pre[i][j] = j; 
		}
	}
	for (int i = 1;i <= q;i++) {
		ll b; int y; ll r; 
		cin >> b >> y >> r; 
		int qr = upper_bound(x+1, x+1+n, y)-x; 
		int ql = qr-1; 
		r -= x[qr]-y; 
		ll k = gets(b, r, ql, qr); 
		cout << k << " "; 
	} cout << "\n"; 
}

int main () {
//	system("fc 1.cpp 2.cpp /w"); return 0; 
	freopen("brave.in", "r", stdin); 
	freopen("brave.out", "w", stdout); 
	ios::sync_with_stdio(0); 
	cin.tie(0); cout.tie(0); 
	int c, T; cin >> c >> T; 
	for (int id = 1;id <= T;id++) solve(id); 
	return 0; 
}
