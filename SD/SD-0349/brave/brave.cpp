#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 6e5 + 10;
struct node{
	int h, d;
}a[N];
int n, q;
int k, c, tim, p;
bool cmp(node x, node y){
	return x.d < y.d;
}
int h[N];
int d[N];
int t[N];
int b[N];
int w[N]; 
signed main(){
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--){
		
		cin >> n >> q;
		for (int i = 1; i <= n; i++){
			cin >> a[i].h;
		}
		for (int i = 1; i <= n; i++){
			cin >> a[i].d;
		}
		sort (a + 1, a + 1 + n, cmp);
		for (int i = 1; i <= n; i++){
			h[i] = a[i].h;
			d[i] = a[i].d;
		}
		int sum = 0;
		int mx = 0;
		for (int i = 1; i <= n; i++){
			sum += h[i];
			mx = max (mx, h[i]);
		}
		for (int i = 1; i <= n; i++){
			w[i] = h[i] - b[i - 1];
		}
		while (q--){
			int f = 0;
			cin >> k >> c >> tim;
			if (1 == 1){
				int d0, d1;
				p = upper_bound(d + 1, d + 1 + n, c) - d;
				d0 = p;
				d1 = p - 1;
				if ((p == n + 1 && f == 0) || (p == 1 && f == 1)){
					cout << k << " ";
					continue;
				}
				int hp0 = 0;
					int hp1 = 0;
				while (tim > 0){
					if (hp1 == 1 && hp0 == 1){
						break;
					}
					if (f == 0){
						if (d0 > n){
							break;
						}
						int flag = 0;
						for (int i = d0; i <= n; i++){
							tim -= d[i] - c;
							if (tim < 0){
								break;
							}
							c = d[i];
							if (k >= h[i]){
								k += h[i];
								hp1 = 0;
							}else {
								if (i == d0){
									hp0 = 1;
								}
								f = 1;
								tim -= (c - d[d0]);
								d0 = i;
								flag = 1;
								break;
							}
						}
						if (flag == 0){
							break;
						}
					}else if (f == 1){
						if (d1 <= 0){
							break;
						}
						int flag = 0;
						for (int i = d1; i >= 1; i--){
							tim -= (c - d[i]);
							if (tim < 0){
								break;
							}
							c = d[i];
							if (k >= h[i]){
								k += h[i];
								hp0 = 0;
							}else {
								if (i == d1){
									hp1 = 1;
								}
								f = 0;
								tim -= (d[d1] - c);
								d1 = i;
								flag = 1;
								break;
							}
						}
						if (flag == 0){
							break;
						}
					}
				}
				cout << k << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}
/*
0 5
5 11
9 9
8 3
3 8
4 13
*/
