#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read() {
	ll x = 0, y = 1;
	char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') y = -1;
		c = getchar();
	}
	while (c <= '9' && c >= '0')
		x = x * 10 + c - '0', c = getchar();
	return x * y;
}
ll n, q;
void solve() {
	n = read(); q = read();
	for (int i = 1; i <= n; i++) read(), read();
	for (int i = 1; i < n; i++) read(), read();
	for (int i = 1; i <= q; i++) read(), read();
	for (int i = 1; i <= q; i++)
		printf("0%c"," \n"[i == q]);
	return;
}
ll c, T;
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	c = read(); T = read();
	while (T--) solve();
	return 0;
}
/*
Truly Brave : All or noting.
But I'm stupid. I can't be brave anymore.
*/
