#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
ll a,b;
//int primes[5000000];
//bool isprime[5000000];

ll gcd(ll a, ll b) {
	if(a % b == 0) return b;
	else return gcd(b,a % b);
}

//void getprime(int m) {
//	isprime[1] = true;
//	for(int i = 2;i <= m;i++) {
//		if(!isprime[i]) primes[++cnt] = i;
//		for(int j = 1;primes[j] <= m / i && j <= cnt;j++) {
//			isprime[primes[j] * i] = true;
//			if(i % primes[j] == 0) break;
//		}
//	}
//}

void work() {
	cin >> a >> b;
	if(a < b) swap(a,b);
	ll res = (1ll << 62) + ((1ll << 62) - 1);
	if(a % b == 0) {
		res = a;
	} else if(a - b == 1){
		res = a * b;
	} else{
		ll tot = 2;
		for(ll k = 2;k <= a / b;k++) {
			if((a - k * b) % (k - 1) == 0) {
				res = min(res,((a - k * b) / (k - 1)) + a);
			}
		}
		
		while(1) {
			if(tot * (tot - 1) * (a - b) >= a && (tot - 1) * a - tot * b >= 0){
				res = min(res,tot * (tot - 1) * (a - b));
				break;
			}
			tot++;
		}
	}
	cout << res << '\n';
}
int main() {
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--) {
		work();		
	}
	return 0;
}


/*
0 3
1000000000 1
398999 1198999
900000001 999999991

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/