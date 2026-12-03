#include<bits/stdc++.h>
using namespace std;

#define int long long

void test() {
	int a, b;
	cin >> a >> b;
	if(a == b) { cout << a << endl; return; }
	if(a < b) swap(a, b);
	int ans = a * b;
	int z = a - b;
	int d, x;
	for(int i=1; i*i<=z; i++) {
		if(z % i == 0) {
			d = i;	
			if(a % d == 0) x = 0;
			else x = (a / d + 1) * d - a;
			ans = min(ans, (a + x) * (b + x) / d);
			d = z / i;
			if(a % d == 0) x = 0;
			else x = (a / d + 1) * d - a;
			ans = min(ans, (a + x) * (b + x) / d);
			// 这里的d并不一定是最大公因数，但是最大值时对应的最大公因数一定是那时的d 
		}
	}
	cout << ans << endl;
} 

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0), cout.tie(0), ios::sync_with_stdio(0); 
	int c, T;
	cin >> c >> T;
	while(T--) test();
	return 0;
} 
