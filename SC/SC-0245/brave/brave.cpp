#include <bits/stdc++.h>
#define int long long
using namespace std;
using ll = long long;
using ull = unsigned long long;

int const N = 5e5 + 5;
int x[N], a[N], c[N];

void solve(){
	int n, q;
	cin >> n >> q;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}for(int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	while(q--) {
		int b, y, r;
		cin >> b >> y >> r;
		int towards = 1, last = 0;
		while(r > 0) {
			int id;
			if(towards > 0){
				id = upper_bound(x + 1, x + 1 + n, y) - x; 
				while(c[id] && id <= n)id++;
//				cout << id << ' ';
				if(id > n) break;
				r -= x[id] - y;
				y = x[id];
				if(r < 0) break;
				if(a[id] > b) {
					towards = -1;
					if(last == -1) break;
				}else {
					b += a[id];
					c[id] = 1;
				}
				last = 1;
			}
			else {
				id = lower_bound(x + 1, x + 1 + n, y) - x - 1; 
				while(c[id] && id >= 0)id--;
//				cout << id << ' ';
				if(id < 0) break;
				r -= y - x[id];
				y = x[id];
				if(r < 0) break;
				if(a[id] > b) {
					towards = 1;
					if(last == 1) break;
				}else {
					b += a[id];
					c[id] = 1;
				}
				last = -1;
			}
//			cout << id << ' ' << towards << ' ' << x[id] << ' ' << y << ' ' << b << '\n';
		}
		if(q != 0)cout << b << ' ';
		else cout << b;
		for(int i = 1; i <= n; i++) c[i] = 0;
	}
	memset(a, sizeof(a), 0);
	memset(x, sizeof(x), 0);
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int T = 1, c;
	cin >> c >> T;
	while(T--) {
		solve();
		if(T)cout << '\n';
	}
	
	return 0;
}
/*
0 1
6 1
 5  6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/ 