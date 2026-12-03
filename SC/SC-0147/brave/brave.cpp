#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 6e5 + 5;
int c, T, n, q, a[N], x[N], ndp[N], ndt[N], sum[N];

void solveC(){
	while(T--){	
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		for(int i = 2; i <= n; i++) ndt[i] = ndt[i - 1] + (x[i] - x[i - 1]);
		for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
		for(int i = 1; i <= n; i++) ndp[i] = max(ndp[i - 1], a[i] - sum[i - 1]);
		while(q--){
			int b, y, r;
			cin >> b >> y >> r;
			int w1 = upper_bound(ndt + 1, ndt + n + 1, r - (x[1] - y)) - ndt - 1;
			int w2 = upper_bound(ndp + 1, ndp + n + 1, b) - ndp - 1;
			int w = min(w1, w2);
			cout << b + sum[w] << " ";
		} 
		cout << '\n';
	}
}

void solve(){
	while(T--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		while(q--){
			int b, y, t;
			cin >> b >> y >> t;
			int pos = upper_bound(x + 1, x + n + 1, y) - x;
			int f = 1, r = pos, l = pos - 1;
			while(1){
				if((r >= n + 1 && f == 1) || (l <= 0 && f == 0)) break;
				if(b < a[r] && b < a[l]) break;
				if(f == 1){	
					t -= (x[r] - y);
					if(t < 0) break;
					y = x[r];
					if(b < a[r]) f = 0; 
					else {
						b += a[r];
						r++;
					}
				}
				else {
					t -= (y - x[l]);
					if(t < 0) break;
					y = x[l];
					if(b < a[l]) f = 1; 
					else {
						b += a[l];
						l--;
					}
				}
			}
			cout << b << " ";
		}
		cout << '\n';
	}
} 

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	if(c >= 15 && c <= 17) solveC();
	else solve();
	return 0;
}