#include<bits/stdc++.h>
#define ll long long
#define LL __int128
using namespace std;

LL a, b, D, ans;

LL min(LL n, LL m){return n < m? n : m;}
LL gcd(LL n, LL m){
	return (n % m == 0? m : gcd(m, n % m));
}

void sol(ll k){
	LL L = 1, R = 1000000000, mid;
	while(L < R){
		mid = L + R >> 1;
		if(mid * k >= b) R = mid;
		else L = mid + 1;
	}
	//R * k = b + x
	LL x = R * k - b, res = 0;
	res = (a + x) * (b + x) / gcd(b + x, D);
//	printf("%lld\n", res);
	ans = ans == 0? res : min(res, ans);
}

inline ll read(){
	ll x = 0, f = 1;
	char ch = getchar();
	for(; ch < '0' || '9' < ch; ch = getchar()) if(ch == '-') f = -1;
	for(; '0' <= ch && ch <= '9'; x = x * 10 + ch - '0', ch = getchar());
	return f * x;
}
void write(LL x){
	if(x < 0) putchar('-'), x = -x;
	if(x < 10) putchar(x + '0');
	else write(x / 10), putchar(x % 10 + '0');
}

void solve(){
	ans = 0;
	a = read(), b = read();
	if(a < b) swap(a, b);  //保证a > b
	D = a - b;
	if(a == b) return write(a), putchar('\n'), void();
	for(ll i = 1, j; i * i <= D; ++i){
		if(D % i) continue;
		j = D / i;
		sol(i);
		if(i == j) continue;
		sol(j);
	}
//	printf("=================");
	write(ans), putchar('\n');
}

signed main(){
//	system("fc chord.ans chord.out"); return 0;
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	read();
	for(int T = read(); T--; ) solve();
	return 0;
}


/*
题意为lcm(a,b)尽可能小
lcm(a,b) = (a+x) * (b+x) / gcd(a+x, b+x) = () * () / gcd(b+x, a-b)

记值域为V 
所以gcd()为a-b的因子 
枚举因子 复杂度sqrtV
对于因子k
求出最小的x满足k | b+x

总复杂度sqrtV logV 

题目一直在提示|a-b|,从特殊性质入手
1.|a-b|=1  相邻两个数必然互质(必然为一奇一偶)  从奇偶考虑?  答案为a*b
2.|a-b|为质数k?   将a加至k的倍数  则b也必然为k的倍数  gcd(a,b)=k  猜答案为a*b/k
一般化的呢? 对|a-b|质因数分解? 
*/
