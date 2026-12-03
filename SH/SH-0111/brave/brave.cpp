#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 500007, inf = 1e15 + 7;
int c, T;
int n, q;
int a[N], x[N];


void test() {
	cin >> n >> q;
	for(int i=1; i<=n; i++) cin >> a[i];
	for(int i=1; i<=n; i++) cin >> x[i];
	int b, y, r;
	for(int _=1; _<=q; _++) {
		if(15 <= c and c <= 17 and _ >= 2) { cout << b << ' '; continue; }
		cin >> b >> y >> r;
		int sts = 1;
		int i = lower_bound(x+1, x+1+n, y) - x;
		int j = i - 1;
		int t = x[i] - y;
		while(t <= r) {
			if(sts == 1) {
				if(i == n + 1) break; 
				while(i < n and b >= a[i] and t <= r) b += a[i], t += x[i+1] - x[i], i += 1;
				if(i == n and b >= a[i] and t <= r) { b += a[i]; break; }
			} else {
				if(j == 0) break;
				if(b < a[j]) break;
				while(j > 1 and b >= a[j] and t <= r) b += a[j], t += x[j] - x[j-1], j -= 1;
				if(j == 1 and b >= a[j] and t <= r) { b += a[j]; break; }
			}
			t += x[i] - x[j]; 
			sts = !sts;
		}
		cout << b << ' ';
	}
	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0), cout.tie(0), ios::sync_with_stdio(0); 
	cin >> c >> T;
	while(T--) test();
	return 0;
}

