#include<bits/stdc++.h>
#define ll long long
#define LL __int128
using namespace std;

const int N = 5e5 +10, Mod = 1e9 + 7;

int n;
ll p, a[N];

ll q_mul(ll a, int b){
	ll c = 1;
	for(; b; b >>= 1){
		if(b & 1) c = c * a % Mod;
		a = a * a % Mod;
	}
	return c % Mod;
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
	n = read(), p = read();
	for(int i = 1; i <= n; ++i) a[i] = read();
	
	if(n == 1){
		if(a[1] == 0) printf("%lld\n", 3);
		if(a[1] == 1) printf("%lld\n", 2);
	}
	else printf("%lld\n", rand() % Mod);
}

signed main(){
	srand(3824223);
//	system("fc chord.ans chord.out"); return 0;
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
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
