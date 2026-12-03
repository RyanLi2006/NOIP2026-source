#include<bits/stdc++.h>
using namespace std;
#define ll long long

int read(){
	int x; scanf("%d", &x); return x; 
} 

ll readll(){
	ll x; scanf("%lld", &x); return x; 
}

int c, t;

ll Lcm(int a, int b){
	return 1ll * a * b / (__gcd(a, b));
}

void work1(){
	ll res, lim;
	while(t--){
		int a = read(), b = read();
		res = 1ll * Lcm(a, b);
		lim = res;
		for(int i = 1; i <= lim; i++){
			res = min(res, 1ll * Lcm(a + i, b + i));
		}
		printf("%lld\n", res);
	}
}

void work2(){
	while(t--){
		int a = read(), b = read();
		printf("%lld\n", 1ll * a * b);
	}
}

void work3(){
	ll res;
	while(t--){
		int a = read(), b = read();
		if(a == b){
			printf("%lld\n", a);
			continue;
		}
		res = 1ll * Lcm(a, b);
		if(a < b) swap(a, b);
		int dis = a - b;
		if((a % dis) == (b % dis)){
			if((a % dis) != 0){
				int x = (a / dis + 1) * dis;
				res = min(res, Lcm(x, b + x - a));
			}
		} 
		printf("%lld\n", res);
	}
}

void work4(){
	ll res;
	while(t--){
		int a = read(), b = read();
		if(a == b){
			printf("%lld\n", a);
			continue;
		}
		res = 1ll * Lcm(a, b);
		if(a < b) swap(a, b);
		int dis = a - b;
		for(int i = 1; i <= dis; i++){
			if((a % i) == (b % i)){
				if((a % i) != 0){
					int x = (a / i + 1) * i;
					res = min(res, Lcm(x, b + x - a));
				}
			} 
		}
		printf("%lld\n", res);
	}
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = read(), t = read();
	if(c <= 9) work1();
	else if(c >= 10 && c <= 12) work2();
	else if(c >= 16 && c <= 18) work3();
	else work4();
	return 0;
}
