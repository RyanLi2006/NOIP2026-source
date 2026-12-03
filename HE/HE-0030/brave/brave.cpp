#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 10;

ll C, T, n, q, a[N], x[N], s[N];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	cin >> C >> T;
	for(int oo = 1;oo <= T;oo++){
		cin >> n >> q;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
			//if(oo == 422) cout << a[i] << ' ';
			s[i] = s[i - 1] + a[i];
		}
		//if(oo == 422) cout << '\n';
		
		for(int i = 1;i <= n;i++){
			cin >> x[i];
			//if(oo == 422) cout << x[i] << ' ';
		}
		for(int o = 1;o <= q;o++){
			ll b, y, r;
			cin >> b >> y >> r;
			
//			if(oo == 422 && o == 3){
//				cout << b << ' ' << y << ' ' << r << '\n';
//			}
			
			ll t = r;
			int p = lower_bound(x + 1, x + 1 + n, y) - x, op = 1;
			if(p == n + 1 || t < x[p] - y){
				cout << b;
				if(o < q) cout << ' ';
				continue;
			} else if(t == x[p] - y){
				if(a[p] <= b){
					cout << a[p] + b;
					if(o < q) cout << ' ';
				} else {
					cout << b;
					if(o < q) cout << ' ';
				}
				continue;
			}
			
			int le = p - 1, ri = p, flag = 0, cnt = 0;
			t -= x[p] - y;
			//cout << "lr: " << le << ' ' << ri << ' ' << t << ' ' << b << '\n';
			
			if(n <= 2000 && q <= 2000){
				while(1){
					int tmpl = le, tmpr = ri;
					if(op){
						t -= x[ri] - x[p], p = ri;
						for(int i = ri;i <= n;i++){
							t -= x[i] - x[p];
							if(t < 0){
								flag = 1;
								break;
							}
							if(a[i] <= b){
								b += a[i];
								if(i == n) flag = 1;
							} else {
								ri = i;
								break;
							}
							p = i;
						}
						p = ri;
					} else {
						t -= x[p] - x[le], p = le;
						for(int i = le;i >= 1;i--){
							t -= x[p] - x[i];
							if(t < 0){
								flag = 1;
								break;
							}
							if(a[i] <= b){
								b += a[i];
								if(i == 1) flag = 1;
							} else {
								le = i;
								break;
							}
							p = i;
						}
						p = le;
					}
					//cout << "lr: " << le << ' ' << ri << ' ' << t << ' ' << b << '\n';
					op = 1 - op;
					if(flag || (cnt && tmpl == le && tmpr == ri)) break;
					cnt = 1;
				}
			} else {
				while(1){
					int tmpl = le, tmpr = ri;
					if(op == 1){
						while(1){
							int l = ri, r = n, res = n + 1;
							while(l <= r){
								int mid = (l + r) >> 1;
								if(b < s[mid] - s[ri - 1]){
									res = mid;
									r = mid - 1;
								} else {
									l = mid + 1;
								}
							}
							//cout << res << '\n';
							if(res == ri){
								t -= x[ri] - x[p], p = res;
								if(t <= 0) flag = 1;
								break;
							}
							if(x[res - 1] - x[p] >= t){
								int pos = upper_bound(x + 1, x + 1 + n, x[p] + t) - x - 1;
								if(pos >= ri) b += s[min(pos, res - 1)] - s[ri - 1];
								flag = 1;
								break;
							}
							b += s[res - 1] - s[ri - 1], ri = res, t -= x[res - 1] - x[p], p = res - 1;
							//cout << "t: " << t << ' ' << p << ' ' << x[res - 1] - x[p] << '\n';
							if(res == n + 1){
								flag = 1;
								break;
							}
							//cout << "lr1: " << le << ' ' << ri << ' ' << t << ' ' << b << '\n';
						}
					} else {
						while(1){
							int l = 1, r = le, res = 0;
							while(l <= r){
								int mid = (l + r) >> 1;
								if(b < s[le] - s[mid - 1]){
									//cout << "ef: " << mid << ' ' << s[le] - s[mid - 1] << '\n';
									res = mid;
									l = mid + 1;
								} else {
									r = mid - 1;
								}
							}
							//cout << "ch: " << b << ' ' << le << ' ' << ri << ' ' << res << '\n';
							if(res == le){
								t -= x[p] - x[le], p = res;
								if(t <= 0) flag = 1;
								break;
							}
							if(x[p] - x[res + 1] >= t){
								//cout << "rest: " << x[p] - x[res + 1] << '\n';
								int pos = lower_bound(x + 1, x + 1 + n, x[p] - t) - x;
								//cout << pos << ' ' << le << ' ' << max(pos, res + 1) << '\n';
								if(pos <= le) b += s[le] - s[max(pos - 1, res)];
								flag = 1;
								break;
							}
							b += s[le] - s[res], le = res, t -= x[p] - x[res + 1], p = res + 1;
							if(!res){
								flag = 1;
								break;
							}
						}
					}
					//cout << "lr: " << le << ' ' << ri << ' ' << t << ' ' << b << '\n';
					if(flag || (cnt && tmpl == le && tmpr == ri)) break;
					op = 1 - op, cnt = 1;
				}
				
			}
			cout << b;
			if(o < q) cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
0 1
6 1
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 4
*/
