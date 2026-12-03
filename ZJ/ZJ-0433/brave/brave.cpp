#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 100;
int c, T, a[N], x[N], n, q;
signed main() {
//	system("fc brave.out brave5.ans");
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	/*
	3 6
2 2 2
999999976 999999983 999999990
24 -1000000000 1999999990
24 -1000000000 1999999991
24 -1000000000 2147483647
24 -1000000000 2147483648
24 -1000000000 2147483649
24 -1000000000 1000000000000000

	*/
	std::ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T --) {
		cin >> n >> q;
		a[n + 1] = 0;
		a[0] = 0;
		x[n + 1] = 0;
		x[0] = 0;
		for(int i = 1; i <= n; i ++) cin >> a[i];
		for(int i = 1; i <= n; i ++) cin >> x[i];
		
		while(q --) {
		int b, y, R;
			cin >> b >> y >> R;
			int l, r;
			if(y < x[1]) {
				l = 0, r = 1;
			}
			if(y > x[n]) {
				if(q == 0) cout << b;
				else
				cout << b << ' ';
				continue;
			}
			for(int i = 1; i <= n; i ++) {
				if(x[i] < y && x[i + 1] > y) {
					 l = i, r = i + 1;
					 break;
				}
			}
			int now = 1, sum = 0, xb = y;
			while(1) {
				int o1 = l, o2 = r;
				if(now && r > n) break;
				if(!now && l < 1) break;
				if(now) {
					if(sum + x[r] - xb > R) break; sum += x[r] - xb; xb = x[r]; 
					if(b < a[r]) now ^= 1;
					else b += a[r], r ++;
					
				}
				else {
					if(-x[l] + xb + sum > R) break; sum += -x[l] + xb; xb = x[l]; 
					if(b < a[l]) now ^= 1;
					else b += a[l], l --;
					
				}
				
				if(now) {
					if(sum + x[r] - xb > R) break; sum += x[r] - xb; xb = x[r]; 
					if(b < a[r]) now ^= 1;
					else b += a[r], r ++;
					
				}
				else {
					if(-x[l] + xb + sum > R) break;sum += -x[l] + xb; xb = x[l]; 
					if(b < a[l]) now ^= 1;
					else b += a[l], l --;
					
				}
				
				if(l == o1 && r == o2) break;
			}
			if(q == 0) cout << b;
			else
			cout << b << " ";
		}
		if(T > 0)
		cout << "\n";
	}
	
	return 0;
}