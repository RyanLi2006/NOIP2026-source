#include <bits/extc++.h>

using namespace std;
#define int long long

int c, t, a, b, d, ans;

void check(int x){
	ans = min(ans, ((a + x - 1) / x * x) * ((b + x - 1) / x * x) / x);
}

signed main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for(; t; t--){
		cin >> a >> b;
		if(a > b)swap(a, b);
		ans = a * b / __gcd(a, b);
		d = b - a;
		for(int i = 1; i * i <= d; i++)
			if(d % i == 0)
				check(i), check(d / i);
		cout << ans << '\n';
	}
	return 0;
}