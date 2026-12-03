#include<bits/stdc++.h>
using namespace std;
int c, T;
long long gcd(long long a, long long b) {
	if(a > b) swap(a, b);
	if(b % a == 0) return a;
	if(a == 1) return 1;
	return gcd(b % a, a);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--) {
		long long a, b;
		cin >> a >> b;
		if(a > b) swap(a, b);
		if(a == b) {
			cout << a << '\n';
			continue;
		}
		long long g = gcd(a, b), l = a * b / g;
		long long dis = b - a;
		if(dis <= a) {
			if(dis == 1) cout << l << '\n';
			else {
				long long ans = l;
				for(int i = 1; i <= 3e5; i++) {
					long long na = a + i, nb = b + i;
					ans = min(ans, na * nb / gcd(na, nb));
				}
				cout << ans << '\n';
			}
			continue;
		}
		else if(c >= 16 && c <= 18) {
			cout << b + dis - a << '\n';
			continue;
		}
		long long mn = dis;
		for(long long i = 1; i * i <= dis; i++) {
			if(dis % i == 0) {
				if(dis / i >= a) mn = min(mn, dis / i - a);
				if(dis / (dis / i) >= a) {
					mn = min(mn, dis / (dis / i));
					break;
				}
			}
		}
		long long ans = min(l, b + mn);
		cout << ans << '\n';
	}
	
	
	
	return 0;
} 
