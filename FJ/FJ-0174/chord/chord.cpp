#include<bits/stdc++.h>
using namespace std;
int k, t;
long long a, b, c, d;
long long g_c_d(long long x, long long y){
	if(x < y){return g_c_d(y, x);}
	if(x % y == 0){return y;}
	return g_c_d(y, x % y);
}
long long f(long long l, long long x){
	for(int i=l; i*i<=x; i++){
		if(x % i == 0){return i;}
	}
	for(int i=l-1; i>=1; i--){
		if(x % i == 0 && x / i >= l){return x / i;}
	}
	return x;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &k, &t);
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a < b){
			long long tmp = a;
			a = b;
			b = tmp;
		}
		long long x = a - b;
		if(x == 0 || x == b){
			printf("%lld\n", a);
		}else if(x < b){
			d = (b+x-1) / x;
			d *= x;
			c = a + (d - b);
//			printf("c = %lld, d = %lld ", c, d);
			printf("%lld\n", c * d / g_c_d(c, d));
		}else{
			d = f(b, x);
			c = a + (d - b);
//			printf("c = %lld, d = %lld ", c, d);
			printf("%lld\n", c * d / g_c_d(c, d));	
		}
	}
	return 0;
}
