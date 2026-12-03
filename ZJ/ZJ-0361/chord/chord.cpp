#include<bits/stdc++.h>
using namespace std;
#define I inline
#define gc getchar
#define pc putchar
#define ll long long
I int read() {
	int x = 0, f = 1; char ch = gc();
	while(ch < '0' || ch > '9') {if(ch == '-') f = -f; ch = gc();}
	while(ch >= '0' && ch <= '9') x = x * 10 + (ch ^ 48), ch = gc();
	return x * f;
}
I void write(ll x) {
	if(!x) {pc('0'); return ;}
	if(x < 0) pc('-'), x = -x;
	int n = 0; char s[20];
	while(x) s[++n] = x % 10 + '0', x /= 10;
	while(n) pc(s[n--]);
}
ll cal(int a, int b, int g) {
	if(a % g == 0 && b % g == 0) return 1ll * a * b / g;
	int A = a / g * g + g, B = b / g * g + g;
	return 1ll * A * B / g;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int id = read(), T = read();
	while(T--) {
		int a = read(), b = read();
		if(a > b) swap(a, b);
		int delta = b - a; ll mi = 2e18;
		if(!delta) {write(a), pc('\n'); continue;}
		for(int i = 1; i * i <= delta; i++) if(delta % i == 0) {
			mi = min(mi, cal(a, b, i));
			mi = min(mi, cal(a, b, delta / i));
		}
		write(mi); pc('\n');
	}
	return 0;
}
