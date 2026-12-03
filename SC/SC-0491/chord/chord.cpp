#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll t,a,b,d,ans,c,x;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--){
		cin >> a >> b;
		if (a < b) swap(a,b);
		d = a - b;
		ans = a * b / __gcd(a,b);
		for (ll i = 1;i * i <= d;++i){
			if (d % i) continue;
			// 令 gcd(b + x,a - b) = i
			// b + x 是 i 的倍数
			x = ((b - 1) / i + 1) * i - b;
			ans = min(ans,(a + x) * (b + x) / i);
			i = d / i;
			x = ((b - 1) / i + 1) * i - b;
			ans = min(ans,(a + x) * (b + x) / i);
			i = d / i;
		}
		cout << ans << '\n';
	}
	return 0;
}