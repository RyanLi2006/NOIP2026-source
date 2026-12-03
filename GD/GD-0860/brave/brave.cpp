#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[500005], x[500005];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C, T;
	cin >> C >> T;
	while(T--){
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> x[i];
		}
		x[0] = 2147483647;
		x[n + 1] = 2147483647;
		while(q--){
			int b, y, r;
			cin >> b >> y >> r;
			if(y > x[n]){
				cout << b << ' ';
				continue;
			}
			int f1, f2, fx;
			for(int i = 1; i <= n; i++){
				if(x[i] > y){
					f1 = i;
					break;
				}
			}
			f1 = lower_bound(x + 1, x + 1 + n, y) - x;
			f2 = f1 - 1;
			fx = 1;
			int flaga, flagb, flag;
			flaga = -1;
			flagb = -1;
			flag = 0;
			while(r >= 0){
				//cout << "daqian: "<< b << ' ' << y << ' ' << r << ' ' << fx << "!!!\n";
				//cout << flaga << ' ' << flagb << "\n";
				if(y == x[f1]){
					if(b >= a[f1]){
						b += a[f1];
						f1++;
						y++;
						r--;
					}
					else{
						if(flaga == -1){
							flaga = b;
						}
						else{
							if(flaga == b){
								flag = 1;
							}
						}
						fx *= -1;
						y--;
						r--;
					}
				}
				if(y == x[f2]){
					if(b >= a[f2]){
						b += a[f2];
						f2--;
						y--;
						r--;
					}
					else{
						if(flagb == -1){
							flagb = b;
						}
						else{
							if(flagb == b){
								flag = 1;
							}
						}
						fx *= -1;
						y++;
						r--;
					}
				}
				if(flag == 1){
					break;
				}
				//cout << "dahou: "<< b << ' ' << y << ' ' << r << ' ' << fx << "\n";
				if(fx > 0){
					if(f1 <= n){
						r -= (x[f1] - y);
						y = x[f1];
					}
					else{
						r = -1;
					}
				}
				else{
					if(f2 >= 1){
						r -= (y - x[f2]);
						y = x[f2];
					}
					else{
						r = -1;
					}
				}
			}
			cout << b << ' ';
		}
		cout << "\n";
	}
	return 0;
} 
