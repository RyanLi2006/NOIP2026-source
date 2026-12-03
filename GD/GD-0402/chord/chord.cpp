#include <bits/stdc++.h>
#define ll long long
using namespace std;
int i, j, k, n, m, a, b, T, c;
ll ans;
int gcd(int a, int b){
	if(b == 0) return a;
	return gcd(b, a%b);
}
int main(){
	// right -> ok -> yes
	//freopen("chord6.in", "r", stdin);
	//freopen("chord.out", "w", stdout);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		scanf("%d%d", &a, &b);
		if(a < b) swap(a, b);
		k = a - b;
		ans = 1ll*a*b/gcd(a, b);
		for(i=1; i*i<=k; i++){
			if(abs(a-b) % i == 0){
				int p = i - a%i, q = k/i - a % (k/i);
				ans = min(ans, 1ll*(a+p)*(b+p)/gcd(a+p, b+p));
				ans = min(ans, 1ll*(a+q)*(b+q)/gcd(a+q, b+q));
			}
		}
//		if(c <= 15){
//			for(i=1; i<=abs(a-b); i++){
//				ans = min(ans, 1ll*(a+i)*(b+i)/gcd(a+i, b+i));
//			}
//		}
		printf("%lld\n", ans); 
	}
	return 0;
}

