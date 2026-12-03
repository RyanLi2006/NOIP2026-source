/*
 @file chord.cpp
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

std::vector<i64>ys;

void work() {
	ys.clear();
	i64 a = read(), b = read();
	// printf("%lld, %lld.\n", a, b);
	if (a < b) {
		std::swap(a, b);
	}
	if (a / std::__gcd(a, b) * b == a) {
		print(a);
		pn;
		return ;
	}
	i64 cha = a - b;
	if (a % cha == 0 && b % cha == 0) {
		print(a / std::__gcd(a, b) * b);
		pn;
		return ;
	}
	// a = (a / cha + 1) * cha;
	// b = (b / cha + 1) * cha;
	// print(a / std::__gcd(a, b) * b);
	i64 ans = LLONG_MAX;
	for (int i = 1; i * i <= cha; i++) {
		if (cha % i) { continue; }
		i64 lwr = i, upr = cha / i;
		ys.push_back(lwr);
		if (lwr ^ upr) {
			ys.push_back(upr);
		}
	}
	for (auto it : ys) {
		if (a % it == 0 && b % it == 0) {
			ans = std::min(ans, a / it * b);
			continue;
		}
		i64 na = (a / it + 1) * it, nb = (b / it + 1) * it;
		ans = std::min(ans, na / std::__gcd(na, nb) * nb);
	}
	print(ans);
	pn;
	return ;
}

int main() {
	#ifndef ONLINE_JUDGE
	file(chord);
	#endif

	int c = read(), t = read();
	ys.reserve(5000);
	while (t--) {
		work();
	}

	return 0;
}
// g++ chord.cpp -o chord -Wall -Wextra -Wshadow -Warray-bounds -Wpedantic -O2 -std=c++14 -static
// g++ -g chord.cpp -o chord -Wall -Wextra -Wshadow -Warray-bounds -Wpedantic -O0 -fsanitize=address,undefined,bounds-strict std=c++14
// big#Surprise@26
/*
简化一下题意。

有两个数 a, b。求出对于任意的 x \in \mathbb{N}，求最小的 \lcm(a + x, b + x)。

等一下，我意识到了一点，就是不管我们如何增大，最大公因数最多是 max(a, b) - min(a, b)，前提是 a 
neq b。

设 max(a, b) = a, min(a, b) = b

假设已经排除了 lcm(a, b) = a 的情况了

也就是说，如果不能做到 a = 2b，那么最大 gcd 就会较小。

这看起来是一个同时让 gcd 越大和 x 越小的一个情况。

这里有正确性证明吗？

虽然我感觉好像能够 hack：
15 17
要先 +1。
是不是要让他们都变成最小的 a - b 的倍数。
试一试。
5 9？
6 10 30
8 12 24
还真是，但是为什么？

我去这个挡板怎么这么尖锐啊。

轻轻一碰就有点痛。

果然这是错的，我被样例 1 hack 了。

但是至少最后的 gcd 一定与 a - b 有关。

难道要做质因数分解？

复杂度最高也只能是 t \sqrt a 了吧。

难道，作质因数分解？

最多有 2^11 种因数，好像也能够跑，直接对着每种因数贪心一遍。

这个贪心一定是对的了，不需要证明，这很显然。

有无 bug，看一下。

写个拍子。
*/