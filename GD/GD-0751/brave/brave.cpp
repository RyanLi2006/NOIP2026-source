#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 600010;
int a[N], x[N], sum[N];
struct node {
	int bb, ygh, rb, ansb, i;
}kun[N];
bool vmp(node axa, node aya) {
	return axa.bb < aya.bb;
}
bool cmp(node axa, node aya) {
	return axa.i < aya.i;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int c, T; cin >> c >> T;
	while(T --) {
		int n, q; cin >> n >> q;
		for(int i = 1;i <= n;i ++) cin >> a[i];
		for(int i = 1;i <= n;i ++) sum[i] = sum[i - 1] + a[i];
		for(int i = 1;i <= n;i ++) cin >> x[i];
		if(n * q * 2 <= 40000000) {
			while(q --) {
				int b, y, r, ji = 0; cin >> b >> y >> r;
				for(int i = 1;i <= n;i ++) {
					if(x[i] > y) {
						ji = i;
						break;
					}
				}
				int s = ji, t = ji, duan = 0, duanj = -1;
				while(r > 0 && s >= 1 && t <= n) {
					if(!duan) {
						if(r >= x[t] - y) {
							r -= x[t] - y;
							if(b >= a[t]) b += a[t], y = x[t], t ++;
							else if(duanj == t) break;
							else {
								if(duanj == -1) s --;
								duan = 1, duanj = t; 
							}
						} else break;
					} else {
						if(r >= y - x[s]) {
							r -= y - x[s];
							if(b >= a[s]) b += a[s], y = x[s], s --;
							else duan = 0;
						} else break;
					}
				}
				cout << b << " ";
			}	
		} else {
			bool duanjk = 0;
			for(int i = 1;i <= q;i ++) {
				cin >> kun[i].bb >> kun[i].ygh >> kun[i].rb;
				kun[i].i = i;
				if(x[1] < kun[i].ygh) duanjk = 1;
			} 
			if(!duanjk) {
				sort(kun + 1, kun + 1 + q, vmp);
				int lst = 1;
				for(int i = 1;i <= q;i ++) {
					int b = kun[i].bb;
					int y = kun[i].ygh;
					int r = kun[i].rb;
					if(i != 1 && r < x[lst] - y) {
						r += y;
						int jilu = upper_bound(x + 1, x + 1 + lst, r) - x;
						kun[i].ansb = sum[jilu - 1] + b;
						continue;
					} else {
						b += sum[lst - 1];
					}
					while(lst <= n) {
						if(r >= (x[lst] - y)) {
							r -= x[lst] - y;
							if(b >= a[lst]) b += a[lst], y = x[lst], lst ++;
							else break;
						} else break;
					}
					kun[i].ansb = b;
				}
				sort(kun + 1, kun + 1 + q, cmp);
				for(int i = 1;i <= q;i ++) cout << kun[i].ansb << " ";
			} else {
				while(q --) {
					int b, y, r, ji = 0; cin >> b >> y >> r;
					for(int i = 1;i <= n;i ++) {
						if(x[i] > y) {
							ji = i;
							break;
						}
					}
					int s = ji, t = ji, duan = 0, duanj = -1;
					while(r > 0 && s >= 1 && t <= n) {
						if(!duan) {
							if(r >= x[t] - y) {
								r -= x[t] - y;
								if(b >= a[t]) b += a[t], y = x[t], t ++;
								else if(duanj == t) break;
								else {
									if(duanj == -1) s --;
									duan = 1, duanj = t; 
								}
							} else break;
						} else {
							if(r >= y - x[s]) {
								r -= y - x[s];
								if(b >= a[s]) b += a[s], y = x[s], s --;
								else duan = 0;
							} else break;
						}
					}
					cout << b << " ";
				}	
			}
		}
		for(int i = 0;i <= n;i ++) sum[i] = 0;
		cout << endl;
	} 
	return 0;
} 
