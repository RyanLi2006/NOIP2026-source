#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ef(ll x , ll y){
	ll l = 1 , r = y;
	while(l < r){
		ll mid = (l + r) >> 1;
		if(mid * x < y) l = mid + 1;
		else r = mid;
	}
	return l;
}
int main(){
	
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	
	int c , t;
	scanf("%d%d" , &c , &t);
	ll a , b;
	while(t--){
		scanf("%lld%lld" , &a , &b);
		if(a == b){
			printf("%lld\n" , b);
			continue;
		}
		if(a > b) swap(a , b);
		ll c = b - a , ans = a * b / __gcd(a,b);
		for(int i = 1;i*i <= c;i++){
			if(c % i) continue;
			int j = ef(i , b);
			for(;j*i <= b;j++);
			ll x = i * j - b;
			ans = min(ans , (a+x) * (b+x) / __gcd(a+x,b+x));
			
			int ii = c / i;
			j = ef(ii , b);
			x = ii * j - b;
			ans = min(ans , (a+x) * (b+x) / __gcd(a+x,b+x));
		}
		printf("%lld\n" , ans);
	}
	
	fclose(stdin);
	fclose(stdout);

	return 0;
}
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999

