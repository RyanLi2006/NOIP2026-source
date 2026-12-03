#include <bits/stdc++.h>
using namespace std;

#define ll long long

int c, T;
ll a, b;
ll ans;
vector<ll> v;

bool check_prime(ll n){
	for(int i = 2;i * i <= n;i++)
		if(n % i == 0) return false;
	return true;
}

ll gcd(ll a, ll b){
	if(b == 0) return a;
	return gcd(b, a % b);
}

void work(){
	scanf("%lld%lld", &a, &b);
	if(a < b) swap(a, b);
	if(a == 1 || b == 1){
		printf("%lld\n", (a == 1 ? b : a));
		return ;
	}
	if(a == b){
		printf("%lld\n", a);
		return ;
	}
	if((c >= 10 && c <= 12) || a - b == 1){
		printf("%lld\n", a * b);
		return ;
	}
	if((c >= 16 && c <= 18) || check_prime(a - b)){
		printf("%lld\n", 2 * (a - b));
		return ;
	}
	if(a % b == 0){
		printf("%lld\n", a);
		return ;
	} 
	ll cha = a - b;
	ans = a * b / gcd(a, b);
//	if(cha <= 1e5){
//		for(ll x = 1;x <= cha;x++){
//			ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
//		}
//		printf("%lld\n", ans);	
//		return ;
//	}
	v.clear();
	for(int i = 1;i * i <= cha;i++){
		if(cha % i == 0){
			v.push_back(i);
			if(cha / i != i) v.push_back(cha / i);
		}
	}
	for(auto p: v){
		ll k = (a + p - 1) / p;
		ll x = k * p - a;
		if(gcd(a + x, a - b) != p) continue;
		ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
	}
	printf("%lld\n", ans);
}

/*
	没招了，不会打正解 
	silu：枚举a - b的因数p，让其为gcd(a + x, b + x) = gcd(a + x, a - b)，进行计算 
	则要满足(a + x) % p == 0,这个不太会处理，因为ans = (a + x) * (b + x) / p;
	需要把x求出来。。。
	thinking...
	a + x == k * p, 则a + x越小ans越小，且更能满足gcd(a + x, a - b) = p, 所以二分枚举k(min)
	x = k * p - a, if(gcd(a + x, a - b) == p) ans = ...;
	mod阳历好像没什么问题，试试看。。。 
	哦，不用二分，直接除法向上取整就行  
	不太对哦，不管了先打后面的(10:48)
	哦不不不不不，是刚才我的代码有点小问题，我已经调出来了！大洋里全过了！（没加特判）
	但我感觉我的还是伪证解，特判留着吧。。。(10:54)  
	应该是个绿。。。 
*/

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		work();
	}
	return 0;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
/*
0 4
1 1
1000 1
4 13
999 1000
*/
/*
0 4
1 2
2 1
46341 46342
1000000000 999999999
*/
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
/*
0 4
3 8
8 3
4 11
63 1000000000
*/
/*
0 3
1000000000 1
398999 1198999
900000001 999999991
*/






