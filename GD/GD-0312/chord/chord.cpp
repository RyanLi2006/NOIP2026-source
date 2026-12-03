#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int> 
#define fi first
#define se second
using namespace std;

void solve(){
	int a, b;
	cin >> a >> b;
	if(a == b) return cout << a << "\n", void();
	if(a < b) swap(a, b);
	int t = a - b, ans = (a * b) / __gcd(a, b);
	for(int i = 1; i * i <= t; ++i){
		if(t % i == 0){
			int k1 = (b * i + t - 1) / t, k2 = k1 + i;
			ans = min(ans, (k1 * k2) * t / i);
//			cout << "aaa : " << ' ' << k1 << " " << k2 << " " << (k1 * k2) * t / i << '\n';
//			cout << "aaa : " << i << " " << t * (2 + i) / i << "\n";
			int j = t / i;
			k1 = (b * j + t - 1) / t, k2 = k1 + j;
			ans = min(ans, (k1 * k2) * t / j);
//			cout << "aaa : " << j << " " << t * (2 + j) / j << '\n';
//			ans = min(ans, t * (2 + j) / j);
		}
	} 
	cout << ans << '\n';
}

signed main(){
//	freopen("1.in", "r", stdin), freopen("1.out", "w", stdout);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	int c, T; cin >> c >> T;
	while(T--) solve();
	
	return 0;
} 
