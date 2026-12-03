#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c, t;
ll a, b;
ll lcm(ll x, ll y){
	return x * y / __gcd(x, y);
}
void chC(){
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a == b){
			printf("%lld\n", a);
			continue;
		}
		if(a < b)swap(a, b);
		if(a - b == 1 || (a % 2 == 1 && b % 2 == 1 && a - b == 2)){
			printf("%lld\n", a * b);
			continue;
		}
		if(lcm(a, b) == a){
			printf("%lld\n", a);
			continue;
		}
		ll h = a - b, k = h - b % h;
		if(k == h)k = 0;
		ll x = a + k, y = b + k;
		printf("%lld\n", lcm(x, y));
	}
}
void chX(){
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a == b){
			printf("%lld\n", a);
			continue;
		}
		if(a < b)swap(a, b);
		if(a - b == 1 || (a % 2 == 1 && b % 2 == 1 && a - b == 2)){
			printf("%lld\n", a * b);
			continue;
		}
		ll h = a - b, flag = lcm(a, b);
		if(flag == a){
			printf("%lld\n", a);
			continue;
		}
		if(h > 1e7){
			if(h > b){
				printf("%lld\n", lcm(h, a + h - b));
			}else{
				ll k = h - b % h;
				if(k == h)k = 0;
				printf("%lld\n", lcm(b + k, a + k));
			}
			continue;
		}
		for(int i = 1; i <= h; i++){
			flag = min(flag, lcm(a + i, b + i));
			if(flag <= a + i){
				break;
			}
		}
		if(flag){
			printf("%lld\n", flag);
		}
	}
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d", &c, &t);
	if(10 <= c && c <= 12){
		while(t--){
			scanf("%lld%lld", &a, &b);
			printf("%lld\n", a * b);
		}
		return 0;
	}
	if(16 <= c && c <= 18){
		chC();
		return 0;
	}
	if(19 <= c && c <= 20){
		chX();
		return 0;
	}
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a == b){
			printf("%lld\n", a);
			continue;
		}
		if(a < b)swap(a, b);
		if(a - b == 1 || (a % 2 == 1 && b % 2 == 1 && a - b == 2)){
			printf("%lld\n", a * b);
			continue;
		}
		ll h = a - b, flag = lcm(a, b);
		if(flag == a){
			printf("%lld\n", a);
			continue;
		}
		if(h > 1e7){
			if(h > b){
				printf("%lld\n", lcm(h, a + h - b));
			}else{
				ll k = h - b % h;
				printf("%lld\n", lcm(b + k, a + k));
			}
			continue;
		}
		for(int i = 1; i <= h; i++){
			flag = min(flag, lcm(a + i, b + i));
			if(flag <= a + i){
				break;
			}
		}
		if(flag){
			printf("%lld\n", flag);
			continue;
		}
	}
	return 0; 
}
