#include <bits/stdc++.h>
using namespace std;
long long c, t, a[500005], x[500005], n, q;
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++){
			cin >> x[i];
		}
		while(q--){
			long long b, l, r, lx, rx, time, d = 1;
			bool flag = 1, ans = 1;
			vector <long long> KO;
			cin >> b >> l >> time;
			while(time > 0 && ans == 1){
				if (flag){
					r = l + time * d;
					if (d == 1){
						if (l < x[1]) lx = 1;
						if (r >= x[n]) rx = n;
						if (l >= x[n] || r < x[1]){
							cout << b << " ";
							ans = 0;
						} 
						for (int i = 2; i <= n; i++){
							if (x[i-1] <= l && x[i] > l){
								lx = i;
							}
							if (x[i-1] <= r && x[i] > r){
								rx = i-1;
							}
						}
					}
					else{
						if (l > x[n]) lx = n;
						if (r <= x[1]) rx = 1;
						if (l <= x[1] || r > x[n]){
							cout << b << " ";
							ans = 0;
						}
						for (int i = 2; i <= n; i++){
							if (x[i-1] < l && x[i] >= l){
								lx = i-1;
							}
							if (x[i-1] < r && x[i] >= r){
								rx = i;
							}
						}
					}
					flag = 0;
				}
				if (ans){
					if (d == 1){
						if (lx <= rx){
							bool add = 1;
							for (int i = 0; i < KO.size(); i++){
								if (KO[i] == lx){
									add = 0;
								}
							}
							if (add){
								if (b >= a[lx]){
									b += a[lx];
									KO.push_back(lx); 
								}
								else{
									d = -1;
									flag = 1;
								}
							}
							time -= x[lx] - l;
							l = x[lx];
							lx++;
						}
						else{
							cout << b << " ";
							ans = 0;
						}
					}
					else{
						if (rx <= lx){
							bool add = 1;
							for (int i = 0; i < KO.size(); i++){
								if (KO[i] == lx){
									add = 0;
								}
							} 
							if (add){
								if (b >= a[lx]){
									b += a[lx]; 
									KO.push_back(lx);
								}
								else{
									d = 1;
									flag = 1;
								}
							}
							time -= l - x[lx];
							l = x[lx];
							lx--;
						}
						else{
							cout << b << " ";
							ans = 0;
						}
					}
				}
			}
			if (ans) cout << b << " ";
		}
		cout << endl; 
	}
	return 0;
}
