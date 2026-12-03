#include<bits/stdc++.h>
#define f(i, s, e) for(int i = s; i <= e; ++i)
#define dw(i, e, s) for(int i = e; i >= s; --i)
#define pii pair<int, int>
#define int long long
using namespace std;

int c, t, a, b, d, ans;

int lcm(int a, int b){return a / __gcd(a, b) * b;}

void ck(int x){
	int ad = (a + x - 1) / x * x - a;
	ans = min(ans, lcm(a + ad, b + ad));
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		d = abs(a - b), ans = 2e18;
		f(i, 1, sqrt(d)) if(d % i == 0)
			ck(i), (d == i * i ? void() : ck(d / i));
		cout << ans << "\n";
	}
	return 0;
}
