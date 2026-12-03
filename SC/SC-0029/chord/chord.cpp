#include<bits/stdc++.h>
using namespace std;
template<typename T> inline void read(T &x){
	T s = 0; int st = 1; char c = getchar();
	while(c < '0' || c > '9') (c == '-') && (st = -1), c = getchar();
	while(c >= '0' && c <= '9') s = (s << 3) + (s << 1) + (c ^ 48), c = getchar();
	x = s * st;
}
template<typename T, typename... Args> inline void read(T &x, Args &...args){
	read(x), read(args...);
} 
template<typename T> inline void write(T x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10);
	putchar(x % 10 + 48);
}
#define LL long long
#define ull unsigned long long
#define PII pair<int, int>
int gcd(int x, int y){
	return y ? gcd(y, x % y) : x;
}
inline LL lcm(LL a, LL b){
	return a * b / gcd(a, b);
}
inline void run(){
	int a, b, t;
	read(a, b);
	if(a > b) swap(a, b);
	LL ans = lcm(a, b);
	t = b - a;
	for(int i = 1; (LL)i * i <= t; ++i){
		if(t % i == 0){
			int t1 = i, t2 = t / i, t3;
			t3 = (LL)(a + t2 - 1) / t2; 
			ans = min(ans, (LL)t3 * (t1 + t3) * t2);
			swap(t1, t2);
			t3 = (LL)(a + t2 - 1) / t2; 
			ans = min(ans, (LL)t3 * (t1 + t3) * t2);
		}
	}
	write(ans), putchar('\n');
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	freopen("chord1.in", "r", stdin);
//	freopen("mine.out", "w", stdout);
	int c, T;
	read(c, T);
	while(T--) run();
	return 0;
}