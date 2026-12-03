#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll c, t, n, q, x[500005], a[500005];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; ++i) cin >> a[i];
		for(int i = 1; i <= n; ++i) cin >> x[i];
		while(q--){
			ll b, y, r;
			cin >> b >> y >> r;
			bool fx = 1;
			ll cpos = y, L, R, pre;
			L = lower_bound(x+1, x+n+1, y)-x-1;
			R = upper_bound(x+1, x+n+1, y)-x;
			if(abs(x[R]-y) > r || R > n){
				cout << b << ' ';
				continue;
			}
			r -= abs(x[R]-y);
			if(b >= a[R]){
				b += a[R];
			}else{
				fx = 0;
				if(a[L] > b || abs(x[R]-x[L]) > r){
					cout << b << ' ';
					continue;
				}
				r -= abs(x[R]-x[L]);
				b += a[L];
			}
			while(r){
				if(fx){
					pre = x[R];
					++R;
					if(abs(x[R]-pre) > r || R > n){
						break;
					}
					r -= abs(x[R]-pre);
					if(b >= a[R]){
						b += a[R];
					}else{
						fx = 0;
						if(a[L] > b) break;
						if(abs(x[R]-x[L]) > r) break;
						r -= abs(x[R]-x[L]);
						b += a[L];
					}
				} 
				else{
					pre = x[L];
					--L;
					if(abs(x[L]-pre) > r || L < 1){
						break;
					}
					r -= abs(x[L]-pre);
					if(b >= a[L]){
						b += a[L];
					}else{
						fx = 1;
						if(a[R] > b) break;
						if(abs(x[R]-x[L]) > r) break;
						r -= abs(x[R]-x[L]);
						b += a[R];
					}
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
