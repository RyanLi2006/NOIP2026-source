#include <bits/stdc++.h>
using namespace std;

#define il inline
#define ri register int
#define ll long long
il ll read();



int main()
{
	ll a = read(), b = read();
	cout << a + b;
	return 0;
}
il ll read()
{
	ll x = 0, f = 1;
	char c = getchar();
	while (c < '0' || '9' < c) {
		if (c == '-') {
			f = -1;
		}
		c = getchar();
	}
	while ('0' <= c && c <= '9') {
		x = x * 10 + c - 48;
		c = getchar();
	}
	return x * f;
}
