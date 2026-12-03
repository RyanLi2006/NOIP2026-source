#include <iostream>
#include <cmath>
#define int long long 
using namespace std;
int floo(int u, int v){
	int l = u / v;
	if(l * v == u) return l;
	return l + 1;
}
int work(int d, int b, int t){
	int m = floo(b, t), x = d / t;
	int cnt = m * (m + x) * t;
	return cnt;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while(t--){
		int a, b;
		cin >> a >> b;
		if(a < b) swap(a, b);
		if(a % b == 0) cout << a << '\n';
		else {
			int ans = a * b;
			int d = a - b, q = sqrt(d);
			for(int i = 1; i <= q; i++){
				if(d % i != 0) continue;
				ans = min(ans, min(work(d, b, i), work(d, b, d / i)));
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
