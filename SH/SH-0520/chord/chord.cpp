#include<bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;
long long gcd(long long x, long long y){
	if(x < y) swap(x, y);
	if(y == 0) return x;
	return gcd(y, x % y);
}
void solve(){
	cin >> a >> b;
	if(a > b) swap(a, b);
	long long d = b - a;
	long long ans = a / gcd(a, b) * b;
	for(int i = 1; i * i <= d; i ++){
		if(d % i == 0){
			long long x1 = i - (a % i);
			long long x2 = (d / i) - (a % (d / i));
			ans = min(ans, (a + x1) / gcd(a + x1, b + x1) * (b + x1));
			ans = min(ans, (a + x2) / gcd(a + x2, b + x2) * (b + x2));
		}
	}
	cout << ans << endl;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t --){
		solve();
	}
}
