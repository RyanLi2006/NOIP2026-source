/*
 @file bird.cpp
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

constexpr int mod = 1000000007;

int a[5];

i64 qp(i64 a, i64 b) {
	i64 res = 1;
	while (b) {
		if (b & 1) {
			res *= a;
			res %= mod;
		}
		a *= a;
		a %= mod;
		b >>= 1;
	}
	return res;
}

void work() {
	int n = read(), p = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
	}
	if (n == 1) {
		if (a[1] == 0) {
			print((1 + p) % mod);
		} else {
			print(p);
		}
	}
	if (n == 2) {
		i64 bs = (qp(p, 2) + qp(p, 3) + qp(p, 4)) % mod;
		if (a[1] == 0) {
			if (a[2] == 0) {
				print(bs);
			} else if (a[2] == 2) {
				print((bs + qp(p, 2)) % mod);
			}
		} else if (a[1]) {
			if (a[2] == 0) {
				print((bs + p) % mod);
			} else {
				print(bs);
			}
		}
	}
	if (n == 3) {
		i64 bs = (qp(p, 3) + qp(p, 4) + qp(p, 5) * 3 + qp(p, 6) + qp(p, 7) * 2 + qp(p, 8) * 2 + qp(p, 9));
		int f[4][4][4];
		memset(f, 0, sizeof(f));
		f[1][1][1] = f[1][1][3] = f[1][2][1] = f[1][2][3] = f[1][3][3] = f[2][2][1] = f[2][2][3] = f[2][3][3] = f[3][3][3] = f[3][2][3] = bs;
		f[1][1][0] = (bs + qp(p, 2)) % mod;
		f[1][2][0] = (bs + qp(p, 3)) % mod;
		f[2][2][0] = (bs + qp(p, 4)) % mod;
		f[0][2][2] = (bs + qp(p, 4)) % mod;
		f[0][2][3] = (bs + qp(p, 5)) % mod;
		f[0][3][3] = (bs + qp(p, 6)) % mod;
		f[1][0][0] = (bs + qp(p, 1) + qp(p, 2) + qp(p, 3)) % mod;
		f[0][2][0] = (bs + qp(p, 2) + qp(p, 4) + qp(p, 4) + qp(p, 5)) % mod;
		f[0][0][3] = (bs + qp(p, 3) + qp(p, 6) + qp(p, 5)) % mod;
		f[0][0][0] = (bs + qp(p, 1) + qp(p, 2) * 2 + qp(p, 3) + qp(p, 4) + qp(p, 4) + qp(p, 6)) % mod;
		print((f[a[1]][a[2]][a[3]] == 0) ? bs : f[a[1]][a[2]][a[3]]);
	}
	pn;
}

int main() {
	#ifndef ONLINE_JUDGE
	file(bird);
	#endif

	int c = read(), t = read();
	while (t--) {
		work();
	}

	return 0;
}
// big#Surprise@26
// g++ bird.cpp -o bird -Wall -Wextra -Wshadow -Warray-bounds -Wpedantic -O2 -std=c++14 -static
// g++ -g bird.cpp -o bird -Wall -Wextra -Wshadow -Warray-bounds -Wpedantic -O0 -fsanitize=address,undefined,bounds-strict -std=c++14
/*
a_i = i 和 a_i = 0 很像，但是 a_i = 0 多了不选的方案。
*/