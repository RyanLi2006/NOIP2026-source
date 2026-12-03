#include <bits/stdc++.h>
using namespace std;

long long c, t, a, b;

int main(){
    freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b){
			swap(a, b);
		}
		long long x = b - a, aa = a, bb = b, ans = a / __gcd(a, b) * b;
		for(int i = 1; i <= sqrt(x); i++){
			if(x % i == 0){
				if(a % i != 0){
					aa = (a / i + 1) * i;
					bb = aa + x;
				}
				ans = min(ans, aa / __gcd(aa, bb) * bb);
				long long j = x / i;
				if(a % j != 0){
					aa = (a / j + 1) * j;
					bb = aa + x;
				}
				ans = min(ans, aa / __gcd(aa, bb) * bb);
			}
		}
		cout << ans << "\n";
	}
	return 0;
}