#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll read() {
	ll n = 0 ,f = 1; char c = getchar();
	while (c < '0' || c > '9') f = (c == '-') ? -f : f ,c = getchar();
	while (c >= '0' && c <= '9') n = n * 10 + c - '0' ,c = getchar();
	return n * f;
}
template<class T> inline void chkmn(T &x ,T y) { if (y < x) x = y; }
template<class T> inline void chkmx(T &x ,T y) { if (y > x) x = y; }

const ll inf = 1e18;

int a ,b;

ll calc(int d) {
	int x = (d - b % d) % d;
	return 1LL * (a + x) * (b + x) / d; 
}

void solve() {
	a = read() ,b = read();
	if (a == b) return printf("%d\n",a) ,void();
	if (a < b) swap(a ,b);
	int d = a - b;
	ll ans = inf;
	for (int i = 1;i <= d / i;i++)
		if (d % i == 0) {
			chkmn(ans ,calc(i)) ,chkmn(ans ,calc(d / i));
		}
	printf("%lld\n",ans);
//	printf("%lld\n",1LL * a * b);
}

int main() {
//	freopen("chord6.in" ,"r" ,stdin);
	freopen("chord.in" ,"r" ,stdin);
	freopen("chord.out" ,"w" ,stdout);
	int c = read() ,T = read();
	while (T--) solve(); 
	return 0;
}
/*
0 1
999990000 1000000000

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
