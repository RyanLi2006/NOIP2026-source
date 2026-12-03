#include <bits/stdc++.h>
#define il inline
using namespace std;
typedef long long ll;

/*
Can I 1= ?
I think everyone can AC brave
So I will fail
Œ“ ß∞‹¡À
Well, just throw it away
Believe fate
Believe that miracle happens
*/

ll __, _, A, B;
il ll read() {
	ll x = 0, f = 1;
	char ch = getchar();
	while (!isdigit(ch) && ch != '-') ch = getchar();
	if (ch == '-') f = -1;
	else x = ch - '0';
	ch = getchar();
	while (isdigit(ch)) {
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x * f;
}
il ll gcd(ll a, ll b) {
	if (a % b == 0) return b;
	return gcd(b, a % b);
}
il ll lcm(ll a, ll b) {
	return a / gcd(a, b) * b;
}
il ll calc(ll x) {
	ll AA = A, BB = B;
	if (AA % x != 0) AA = (AA - AA % x) + x;
	if (BB % x != 0) BB = (BB - BB % x) + x;
	// cout << AA << " " << BB << " " << x << "\n";
	return lcm(AA, BB);
}
il void solve() {
	A = read(); B = read();
	if (A > B) swap(A, B);
	ll C = B - A, Ans = lcm(A, B);
	for (int i = 1; i * i <= C; ++i) {
		if (C % i != 0) continue;
		Ans = min(Ans, calc(i));
		Ans = min(Ans, calc(C / i));
	}
	cout << Ans << "\n";
}

int main() {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	
	//freopen("Can I 1= ?")
	
	__ = read(); _ = read();
	while (_--) solve();
	
	return 0;
}
 
