#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1010000; 
int C, T, n, q, a[N], x[N];
ll s[N], need[N];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> C >> T;
	if(C >= 15 && C <= 17){
		for(; T--; ){
			cin >> n >> q;
			s[0] = 0;
			need[0] = 0;
			for(int i = 1; i <= n; i++){
				cin >> a[i];
				s[i] = s[i - 1] + a[i];
			}
			for(int i = 1; i <= n; i++)
				cin >> x[i];
			ll val = 0;
			for(int i = 1; i <= n; i++){
				if(val < a[i]){
					need[i] = need[i - 1] + a[i] - val;
					val = a[i];
					val += a[i];
				} else{
					need[i] = need[i - 1];
					val += a[i];
				}
			}
			for(; q--; ){
				ll b, v, t;
				cin >> b >> v >> t;
				int it = upper_bound(x + 1, x + n + 1, v + t) - x;
				int it2 = upper_bound(need + 1, need + n + 1, b) - need;
				cout << b + s[min(it, it2) - 1] << ' ';
			}
			cout << '\n';
		}
	} else if(C >= 10 && C <= 12){
		for(; T--; ){
			cin >> n >> q;
			s[0] = 0;
			for(int i = 1; i <= n; i++){
				cin >> a[i];
				s[i] = s[i - 1] + a[i];
			}
			for(int i = 1; i <= n; i++)
				cin >> x[i];
			x[n + 1] = 0;
			for(; q--; ){
				ll b, v, t;
				cin >> b >> v >> t;
				int it = lower_bound(x + 1, x + n + 1, v) - x;
				int l = it - 1, r = it;
				bool d = 0;
				int cnt = 0;
				while(t >= 0){
					if(cnt >= 3) break;
					if(b >= 30){
						if(!d){
							if(r >= n + 1) break;
							int i = upper_bound(x + 1, x + n + 1, v + t) - x;
							b += s[i - 1] - s[r - 1];
						} else{
							if(l <= 0) break;
							int i = lower_bound(x + 1, x + n + 1, v - t) - x;
							b += s[l] - s[max(i, 1) - 1];
						}
						break;
					}
					if(!d){
						if(r >= n + 1) break;	
						t -= abs(v - x[r]);
						if(t < 0) break;
						v = x[r];
						if(b < a[r]){
							d ^= 1;
							++cnt;
						} else{
							b += a[r];
							++r;
							cnt = 0;
						}
					} else{
						if(l <= 0) break;
						t -= abs(v - x[l]);
						if(t < 0) break;
						v = x[l];
						if(b < a[l]){
							d ^= 1;
							++cnt;
						} else{
							b += a[l];
							--l;
							cnt = 0;
						}
					}
				}
				cout << b << ' ';
			}
			cout << '\n';
		}
	} else{
		for(; T--; ){
			cin >> n >> q;
			for(int i = 1; i <= n; i++)
				cin >> a[i];
			for(int i = 1; i <= n; i++)
				cin >> x[i];
			x[n + 1] = 0;
			for(; q--; ){
				ll b, v, t;
				cin >> b >> v >> t;
				int it = lower_bound(x + 1, x + n + 1, v) - x;
				int l = it - 1, r = it;
				bool d = 0;
				int cnt = 0;
				while(t >= 0){
					if(cnt >= 3) break;
					if(!d){
						if(r >= n + 1) break;	
						t -= abs(v - x[r]);
						if(t < 0) break;
						v = x[r];
						if(b < a[r]){
							d ^= 1;
							++cnt;
						} else{
							b += a[r];
							++r;
							cnt = 0;
						}
					} else{
						if(l <= 0) break;
						t -= abs(v - x[l]);
						if(t < 0) break;
						v = x[l];
						if(b < a[l]){
							d ^= 1;
							++cnt;
						} else{
							b += a[l];
							--l;
							cnt = 0;
						}
					}
				}
				cout << b << ' ';
			}
			cout << '\n';
		}
	}
	return 0;
}
