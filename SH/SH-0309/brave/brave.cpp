#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e5 + 1;
ll c, t, a[N], x[N], n, q;
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for (ll tt = 1;tt <= t;tt++){
		cin >> n >> q;
		for (ll i = 1;i <= n;i++){
			cin >> a[i];
		}
		for (ll i = 1;i <= n;i++){
			cin >> x[i];
		}
		for (ll qq = 1;qq <= q;qq++){
			ll b, y, r, now = 0, way = 1, lft = 0, rgt = 0;
			cin >> b >> y >> r;
			if (y > x[n]){
				cout << b << " ";
				continue;
			}
			for (ll i = 1;i <= n;i++){
				if (y < x[i]){
					now = i;
					break;
				}
			}
			lft = now - 1;
			rgt = now;
			r -= x[now] - y;
			y = x[now];
			ll cnt0 = 0, lstans = b;
			if (!r){
				if (b >= a[now]){
					cout << b + a[now] << " ";
				}else{
					cout << b << " ";
				}
				continue;
			}
			while (r > 0){
				if (a[lft] > b && a[rgt] > b){
					break;
				}
				if (way == 1){
					if (rgt > n){
						break;
					}
					bool done = 0;
					ll r2 = 0;
					for (ll i = rgt;i <= n;i++){
						if (r < x[i] - x[rgt]){
							r2 = i - 1;
							done = 1;
							break;
						}
						if (a[i] <= b){
							b += a[i];
							if (i == n){
								done = 1;
								break;
							}
							r2 = i + 1;
						}else{
							r2 = i;
							r -= (x[r2] - x[rgt]) + (x[r2] - x[lft]);
							rgt = r2;
							way = -1;
							break;
						}
					}
					r -= x[r2] - x[rgt];
					rgt = r2;
					if (done){
						break;
					}
				}else{
					if (lft <= 0){
						break;
					}
					bool done = 0;
					ll l2 = 0;
					for (ll i = lft;i >= 1;i--){
						if (r < x[lft] - x[i]){
							l2 = i + 1;
							done = 1;
							break;
						}
						if (a[i] <= b){
							b += a[i];
							if (i == 1){
								done = 1;
								break;
							}
							l2 = i - 1;
						}else{
							l2 = i;
							r -= (x[lft] - x[l2]) + (x[rgt] - x[l2]);
							lft = l2;
							way = 1;
							break;
						}
					}
					r -= a[lft] - a[l2];
					lft = l2;
					if (done){
						break;
					}
				}
				if (lstans == b){
					cnt0++;
					if (cnt0 >= 2){
						break;
					}
				}else{
					cnt0 = 0;
				}
				lstans = b;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
