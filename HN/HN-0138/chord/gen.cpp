/*
 @file gen.cpp
 @author Objective
 @date 2026-11-28
*/
#include <bits/stdc++.h>
#define file(s)\
	freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)

#define pn putchar_unlocked('\n')
#define ps putchar_unlocked(' ')

using i64 = long long;
using ull = unsigned long long;
using i28 = __int128;
using f32 = double;
using ldb = long double;

inline i64 read() {
	register i64 x = 0, sgn = 1;
	register char ch = getchar_unlocked();
	while (!isdigit(ch)) {
		if (ch == EOF) {
			return EOF;
		}
		if (ch == '-') {
			sgn = -1;
		}
		ch = getchar_unlocked();
	}
	while (isdigit(ch)) {
		x *= 10;
		x += ch - '0';
		ch = getchar_unlocked();
	}
	return x * sgn;
}

inline char readc() {
	register char ch = getchar_unlocked();
	while (isspace(ch)) {
		ch = getchar_unlocked();
	}
	return ch;
}

inline void readcstr(char *s) {
	register char ch = getchar_unlocked();
	while (isspace(ch)) {
		if (ch == EOF) {
			return ;
		}
	}
	while (!isspace(ch)) {
		*(s++) = ch;
	}
	*s = '\0';
	return ;
}

inline void print(i64 x) {
	if (x < 0) {
		putchar_unlocked('-');
		x = -x;
	}
	if (x > 9) {
		print(x / 10);
	}
	putchar_unlocked(x % 10 + '0');
	return ;
}

std::mt19937 myrand(time(NULL));

void work() {
	int c = read(), t = read();
	while (t--) {
		int a = read(), b = read();
		// print(a);
		// ps;
		// print(b);
		int mx = std::max(a, b);
		i64 ans = INT_MAX;
		for (int i = 0; i <= mx; i++) {
			i64 na = a + i, nb = b + i;
			ans = std::min(ans, na / std::__gcd(na, nb) * nb);
		}
		print(ans);
		pn;
	}
	return ;
}

int main() {
	#ifndef ONLINE_JUDGE
	file(gen);
	#endif

	work();

	return 0;
}
// big#Surprise@26
// g++ gen.cpp -o gen -Wall -Wextra -Wshadow -Warray-bounds -Wpedantic -O2 -std=c++14 -static
// g++ -g gen.cpp -o gen -Wall -Wextra -Wshadow -Warray-bounds -Wpedantic -O0 -fsanitize=address,undefined,bounds-strict -std=c++14