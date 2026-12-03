#include <bits/stdc++.h>
using namespace std;

#define int long long

int a, b;

int calc(int i){
	int x=(i-(a%i)); // add 
	if (a%i==0)	x=0;
	int res=(a+x)*(b+x)/i; // lcm=A*B/gcd
	return res;
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int C, T;
	scanf("%lld%lld", &C, &T);
	while (T--){
		scanf("%lld%lld", &a, &b);
		
		if (a==b){
			printf("%lld\n", b);
			continue;
		}
		
		if (a>b)	swap(a, b);
		int d=b-a, ans=0x3f3f3f3f3f3f3f3fll;
		for (int i=1; i*i<=d; i++){
			if (d%i==0){
				ans=min(ans, calc(i));
				ans=min(ans, calc(d/i));
			}
		}
		
		printf("%lld\n", ans);
	}
	return 0;
}
