#include<bits/stdc++.h>
using namespace std;

const long long INF = 1e18;

long long c, t;
long long a, b, d, x, y;
long long ans = INF;

long long gcd(long long x, long long y){
	if(x > y) swap(x, y);
	if(y % x == 0) return x;
	return gcd(x, y % x);
}


//long long __check__[120], __check__adr__ = 0, __check__size__ = 0, __getll__;
//#define save(__) (__check__[__check__size__ ++] = __)

int main(){
	freopen("chord.in", "r", stdin); 
	freopen("chord.out", "w", stdout);
	
	scanf("%lld", &c);
	for(scanf("%lld", &t); t; t --){
		
		scanf("%lld%lld", &a, &b);
		if(a > b) swap(a, b);
		
		ans = a * b / gcd(a, b);
		
		d = b - a;
		
		for(int i = 1; i * i <= d; i ++){
			if(d % i != 0) continue;
			x = (a - 1) / i + 1;
			y = (b - 1) / i + 1;
			ans = min(ans, x * y * i);
			
			
			x = (a - 1) / (d / i) + 1;
			y = (b - 1) / (d / i) + 1;
			ans = min(ans, x * y * (d / i));
			
		}
		
		printf("%lld\n", ans);
//		save(ans);
	}
	
//	fclose(stdin);
//	freopen("chord10.ans", "r", stdin);
//	while(cin >> __getll__){
//		if(__check__adr__ >= __check__size__){
//			printf("OLE!\n");
//			return 0;
//		}
//		if(__check__[__check__adr__ ++] != __getll__){
//			printf("Wrong Answer!\nIn line %lld, wanted %lld but get %lld.\n", __check__adr__, __getll__, __check__[__check__adr__ - 1]);
//			return 0;
//		}
//	}
//	if(__check__adr__ < __check__size__ - 1){
//		printf("ULE!\n");
//		return 0;
//	}
//	printf("Accepted.\n");
	
	return 0;
} 
