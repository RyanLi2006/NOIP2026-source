#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin);freopen(x".out", "w", stdout);
int id, T;
long long a, b, ans;
long long calc(long long x){
	long long c = a, d = b;
	c += (x - (a - 1) % x - 1);
	d += (x - (b - 1) % x - 1);
	return c * d / __gcd(c, d);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	FILE("chord")
	cin >> id >> T;
	while (T--){
		cin >> a >> b;
		if (a < b){
			swap(a, b);
		}
		if (a == b){
			cout << a << "\n";
			continue;
		}
		ans = 2e18;
		for (long long i = 1; i * i <= a - b; i++){
			if (!((a - b) % i)){
				ans = min(ans, min(calc(i), calc((a - b) / i)));
			}
		}
		cout << ans << "\n";
	}
	return 0;
}

