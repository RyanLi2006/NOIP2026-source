#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a, int b){return(b == 0 ? a : gcd(b, a%b));}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%lld %lld", &c, &t);
	while (t--){
		int a, b;
		scanf("%lld %lld", &a, &b);
		if (a < b) swap(a, b);
		int x = a-b;
		int tmp = x;
		if (a == b) {
			printf("%lld\n", a);
			continue;
		}
		if (b > x){
			x = ((b+x-1)/x)*x;
		}
		int d = LLONG_MAX;
		int res = a*b;
		for (int i = 1; i*i <= x; i++){
			if (x%i) continue;
			if (x/i < b) break;
			d = x/i;
			res = min(res, ((a+d-b)*d)/gcd((a+d-b), d));
			if (i >= b){
				d = i;
				res = min(res, ((a+d-b)*d)/gcd((a+d-b), d));
			}
			//cout << i << ' ' << x/i << ' ' << d << endl;
		}
		printf("%lld\n", res);
	}
	return 0;
}
