#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
ll T ,a ,b ,c;

int main() {
	freopen("chord.in" ,"r" ,stdin);
	freopen("chord.out" ,"w" ,stdout);
	
	scanf("%lld %lld" ,&c ,&T);
	for (;T--;) {
		scanf("%lld %lld" ,&a ,&b);
		if (a > b) {
			swap(a ,b);
		}
		if (b % a == 0) {
			printf("%lld\n" ,b);
			continue;
		}
		ll d = b - a;
		ll l = a / d * d ,r = (a / d + 1) * d;
		ll ans = a * b / __gcd(a ,b);
		for (int i=1 ;i<=sqrt(d) ;i++) {
			if (d % i == 0) {
				ll t1 = l + i;
				ll t2 = l + d/i;
				ll na ,nb;
				na = t1 ,nb = d + t1;
				if (na >= a && nb >= b) {
					ans = min(ans ,na * nb / __gcd(na ,nb));
				}
				na = t2 ,nb = d + t2;
				if (na >= a && nb >= b) {
					ans = min(ans ,na * nb / __gcd(na ,nb));
				}
			}
		}
//		for (int i=1 ;i<=10000 ;i++) {
//			ll na = l + d*i ,nb = r + d*i;
//			if (na * nb / __gcd(na ,nb) < 0) {
//				break;
//			}
//			ans = min(ans ,na*nb/__gcd(na,nb));
//			if (ans == 10999998900) {
//				cout<<na-l<<endl;
//				cout<<d<<endl;
//				cout<<na<<" "<<nb<<endl;
//				break;
//			}
//		}
		printf("%lld\n" ,ans);
	}
	
	
	return 0;
}
/*
0 1
900000001 999999991
*/