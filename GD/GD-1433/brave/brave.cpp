#include <bits/stdc++.h>
using namespace std;
int a[500010];
long long pp[500010];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--){
		int n, q;
		cin >> n >> q;
		n += 2;
		for (int i = 2; i <= n - 1; i++){
			cin >> a[i];
		}
		for (int i = 2; i <= n - 1; i++){
			cin >> pp[i];
		}
		a[1] = 2000000000;
		a[n] = 2000000000;
		pp[1] = -2000000000000000;
		pp[n] = 2000000000000000;
		while (q--){
			long long b, y, r;
			cin >> b >> y >> r;
			int p = lower_bound(pp + 1, pp + n + 1, y) - pp;
//			cout << pp[p] << ' ';
			r -= pp[p] - y;
			y = p;
			if (r < 0){
				cout << b;
				if (q != 0){
					cout << ' ';
				}
				continue;
			}
			int lst = y - 1;
			int nxt = y;
			int w = 1;
			while (r >= 0){
				if (a[lst] > b && a[nxt] > b){
					break;
				}
				r -= abs(pp[nxt] - pp[y]);
				y = nxt;
				if (r < 0){
					break;
				}
				if (b >= a[nxt]){
					b += a[nxt];
					nxt += w;
				}
				else{
					swap(nxt, lst);
					w = -w;
				}
			}
			cout << b;
			if (q != 0){
				cout << ' ';
			}
		}
		cout << '\n';
	} 
	return 0;
}
