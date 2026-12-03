#include <bits/stdc++.h>
using namespace std;
long long c, t, a, b, d, now, ans;
long long gcd(long long x, long long y){
	if (x == 0){
		return y;
	}
	return gcd(y%x, x);
}
bool prime(long long x){
	for (long long i = 2; i <= sqrt(x); i++){
		if (x % i == 0){
			return 0;
		}
	} 
	return 1;
}
int main(){
	freopen("chord.in", "r",  stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		ans = a / gcd(a, b) * b;
		if (abs(a-b) == 1){
			cout << a*b << endl;
		}
		else if (ans == max(a,b)){
			cout << max(a, b) << endl;
		}
		else if (a <= 1000 && b <= 1000){
			long long l = min(a,b), r = a / gcd(a,b) * b;
			for (int i = 1; i <= r - l; i++){
				now = (a+i) / gcd(a+i, b+i) * (b+i);
				if (now < ans){
					ans = now;
				}
			}
			cout << ans << endl;
		}
		else{
			d = abs(a-b);
			if (prime(d) == 1){
				if (a % d == 0){
					cout << a / d * b;
				}
				else{
					cout << min(d * (a/d + 1) * (a/d + 2), a*b);
				}
			}
		}
	}
	return 0;
} 
