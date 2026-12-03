#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int, int>
#define fi first 
#define se second
#define fop(i, l, r) for(int i=l; i<=r; ++i)
#define foo(i, r, l) for(int i=r; i>=l; --i)
template <typename T> inline void rd(T &x) {
	x = 0; int f = 0 ; char c = getchar();
	while(!isdigit(c)) f |= (c == '-'), c = getchar();
	while(isdigit(c)) x = x * 10 + (c ^ 48), c = getchar();
	if(f) x = -x;
}
template <typename T> inline void wt(T x) {
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) wt(x / 10);
	putchar(x % 10 + '0');
}
template <typename T> inline void wsp(T x) {
	wt(x); putchar(' '); 
}
template <typename T> inline void wln(T x) {
	wt(x); putchar('\n'); 
}
int c, t, a, b;
inline int calc(int a, int b, int k){
	int x = k - a % k;
	return (a + x) * (b + x) / __gcd(a + x, b + x);
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	rd(c), rd(t);
	while(t--) {
		rd(a), rd(b);
		if(a == b) wln(a);
		else {
			if(a > b)swap(a, b);
			int k = b - a, ans = a * b / __gcd(a, b);
			for(int i = 1; i * i <= k; i++){
				if(k % i)continue;
				ans = min(ans, calc(a, b, i));
				ans = min(ans, calc(a, b, k / i));
			}
			wln(ans);
		}
	}
	return 0;
}/*
0 4
1 1
1000 1
4 13
999 1000
*/