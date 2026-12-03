#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b;

int gcd(int x, int y){
	if (x < y) swap(x, y);
	if (y == 0) return x;
	return gcd(y, x % y);
}

int lcm(int x, int y){
	return x / gcd(x, y) * y;
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	while (t --> 0){
		scanf("%lld %lld", &a, &b);
		if (b < a) swap(a, b);
		int c = b - a, minn = 3e18;
		for (int i = 1; i * i <= c; i++){
			if (c % i != 0) continue ;
			int numa = i * (a / i + ((a % i == 0) ? 0 : 1));
			int numb = b + numa - a;
			minn = min(minn, lcm(numa, numb));
			int j = c / i;
			numa = j * (a / j + ((a % j == 0) ? 0 : 1));
			numb = b + numa - a;
			minn = min(minn, lcm(numa, numb));
		}
		if (a == b) minn = a;
		printf("%lld\n", minn);
	}
	return 0;
}