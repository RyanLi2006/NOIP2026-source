#include <bits/stdc++.h>
#define int long long
using namespace std;

int a, b;

int chk(int fac){
	int x = fac - (a % fac);
	x %= fac;
	int A = a + x, B = b + x;
	return A * B / __gcd(A, B);
}

void solve(){
	cin >> a >> b;
	if(a == b){
		cout << a << "\n";
		return;
	}
	if(a > b) swap(a, b);
	int d = abs(a - b);
	int ans = 9e18;
	for(int i = 1; i * i <= d; i ++){
		if(d % i == 0){
			ans = min(ans, chk(i));
			ans = min(ans, chk(d / i));
		}
	}
	cout << ans << "\n";
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c, t; cin >> c >> t;
	while(t --) solve();
	return 0;
}

