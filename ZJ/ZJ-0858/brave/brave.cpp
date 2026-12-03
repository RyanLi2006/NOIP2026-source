#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
int c, t, n, q;
int a[N], x[N];
int pre[N], mx[N];
int findwz(int y){
	if(y < x[1]) return 0;
	if(y > x[n]) return n;
	int l = 1, r = n - 1, mid, ans = 0;
	while(l <= r){
		mid = (l + r) >> 1;
		if(y < x[mid + 1]) ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	return ans;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		if(c <= 15 || c >= 18){
			while(q--){
				int b, y, r, fx = 1, pb = 0, L, R, f = 0;
				cin >> b >> y >> r;
				int wz = findwz(y);
				if(wz == n){
					cout << b << " ";
					continue;
				}
				L = wz, R = wz + 1;
				while(r > 0){
					if(fx == 1){
						r -= x[R] - y;
						y = x[R];
						int k = R;
						while(R <= n && a[R] <= b && r >= x[R] - y){
							b += a[R];
							r -= x[R] - y;
							y = x[R];
							R++;
						}
						if(R > n){
							cout << b << "";
							f = 1;
							break;
						}
						if(pb && R == k){
							cout << b << "";
							f = 1;
							break;
						}
						fx = 2;
					}
					else{
						r -= y - x[L];
						y = x[L];
						int k = L;
						while(L >= 1 && a[L] <= b && r >= y - x[L]){
							b += a[L];
							r -= y - x[L];
							y = x[L];
							L--;
						}
						if(L < 1){
							cout << b << "";
							f = 1;
							break;
						}
						if(pb && L == k){
							cout << b << "";
							f = 1;
							break;
						}
						fx = 1;
					}
				}
				if(!f) cout << b << " ";
			}
			cout << '\n';
		}
		else{
			for(int i = 1; i <= n; i++){
				pre[i] = pre[i - 1] + a[i];
				mx[i] = max(mx[i - 1], a[i] - pre[i - 1]);
			}
			while(q--){
				int b, y, R;
				cin >> b >> y >> R;
				int l = 1, r = n, mid, ans = 0;
				while(l <= r){
					mid = (l + r) >> 1;
					if(b >= mx[mid] && R >= x[mid] - y) ans = mid, l = mid + 1;
					else r = mid - 1;
				}
				cout << b + pre[ans] << " ";
			}
			cout << '\n';
		}
	}
	return 0;
}
