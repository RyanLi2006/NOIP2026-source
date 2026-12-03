#include<bits/stdc++.h>
using namespace std;
int _case, t;
long long a, b;

long long gcd(long long a, long long b){
	if(b == 0)	return a;
	else	return gcd(b, a % b);
}

long long lcm(long long a, long long b){
	return a / gcd(a, b) * b; 
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> _case >> t;
	while(t --){
		cin >> a >> b;
		long long ans = lcm(a, b);
		if(a != b){
			if(a > b)	swap(a, b);
			long long D = b - a;
			for(long long d = 1; d * d <= D; d ++){
				if(D % d != 0)	continue;
				long long x = ((d - a) % d + d) % d;
				ans = min(ans, lcm(a + x, b + x));
				long long d2 = D / d;
				long long x2 = ((d2 - a) % d2 + d2) % d2;
				ans = min(ans, lcm(a + x2, b + x2));
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
