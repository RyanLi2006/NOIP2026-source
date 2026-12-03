#include <bits/stdc++.h>
using namespace std;

long long c, t, a, b;
long long gcd(long long a, long long b){
	if(b == 0)
		return a;
	return gcd(b, a % b);
}
void mian(){
	cin >> a >> b;
	if(a > b)
		swap(a, b);
	if(b % a == 0){
		cout << b << endl;
		return ;
	}
	long long d = b - a, ans = a * b / gcd(a, b);
	for(long long i = 1;i * i <= d;i++){
		if(d % i != 0)
			continue;
		long long j = d / i, x, y;
		if(a % i == 0)
			x = a, y = b;
		else
			x = ((a / i) + 1) * i, y = ((b / i) + 1) * i;
		ans = min(ans, x * y / gcd(x, y));
		if(a % j == 0)
			x = a, y = b;
		else
			x = ((a / j) + 1) * j, y = ((b / j) + 1) * j;
		ans = min(ans, x * y / gcd(x, y));
	}
	cout << ans << endl;
	return ;
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for(int i = 1;i <= t;i++)
		mian();
	return 0;
} 
