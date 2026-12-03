/*
 @file test.cpp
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

void work() {
	int a[11] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	int qwq = std::lower_bound(a + 1, a + 1 + 10, -1) - a;
	print(qwq);
}

int main() {
	#ifndef ONLINE_JUDGE
	file(test);
	#endif

	work();

	return 0;
}
// big#Surprise@26
// g++ test.cpp -o test -Wall -Wextra -Wshadow -Warray-bounds -Wpedantic -O2 -std=c++14 -static
// g++ -g test.cpp -o test -Wall -Wextra -Wshadow -Warray-bounds -Wpedantic -O0 -fsanitize=address,undefined,bounds-strict -std=c++14
/*
不行我要唱歌
How long
can we stay awake
wash it all fall
yeah we wash it all break
how long
till we all fade away

how deep
are we gonna sink
before we know we'll be losing our dreams.
how deep
till we all fade away

so where do we go
(rap)
to be alive
(...rap)

I come alive 
buring in the night like a wild fire
find me in the great unknown I'm following the stars

forever fighting till the end I'll bury my love(是这样吗？)
fighting till the ???? are lost in the hollow
I know it's hard to see it end
(i know it's hard to see it end)
inside the hollow we began
we gonna make it out my friend!

RUN!

We come alive we come alive

RUN!

(听不懂吼的什么)
*/