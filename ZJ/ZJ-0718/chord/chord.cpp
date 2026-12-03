#include <bits/stdc++.h>
using namespace std;
#define int long long
int Case, T, a, b, d;
void solve(){
	cin >> a >> b;
	if(a < b) swap(a, b);
	d = a-b;
	int ans = a/__gcd(a,b)*b;
	for(int i = 1; i*i <= d; i++){
		if(d%i) continue;
		int g = i;
		int x = (g-(b%g))%g;
		ans = min(ans, (a+x)/g*(b+x));
		g = d/i;
		x = (g-(b%g))%g;
		ans = min(ans, (a+x)/g*(b+x));
	}
	cout << ans << '\n';
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> Case >> T;
	while(T--) solve();
	return 0;
}
