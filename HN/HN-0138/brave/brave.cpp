/*
 @file brave.cpp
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

constexpr int N = 5e5 + 5;
i64 a[N];
i64 x[N], vis[N];
bool died[N]; 

void work123() {
	int n = read(), q = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
	}
	for (int i = 1; i <= n; i++) {
		x[i] = read();
	}
	for (int i = 1; i <= q; i++) {
		memset(died, 0, sizeof(bool) * (n + 1));
		// std::fill(died + 1, died + 1 + n, false);
		// for (int i = 1; i <= n; i++) {
		// 	printf("%d\n", died[i]);
		// }
		memset(vis, 0, sizeof(i64) * (n + 1));
		i64 b = read(), y = read(), r = read();
		i64 t = 0;
		int dir = 1;
		int id = std::lower_bound(x + 1, x + 1 + n, y) - x;
		// printf("id : %d\n", id);
		if (id == n + 1) { goto _qwq_; }
		// printf("%d\n")
		while (t < r) {
			t += std::abs(x[id] - y);
			if (t > r) {
				break;
			}
			y = x[id];
			// printf("t : %d, id : %d\n", t, id);
			// printf("y = %d, id = %d, died[id] = %d, vis[id] = %d\n", y, id, died[id], vis[id]);
			if (died[id]) { id += dir; continue; }
			if (b == vis[id]) { goto _qwq_;}
			vis[id] = b;
			if (b >= a[id]) {
				b += a[id];
				died[id] = true;
			} else {
				// 转向
				dir = -dir;
			}
			id += dir;
			if ((id > n) || (id < 1)) { break; }
		}
		_qwq_:;
		// puts("This round ends.");
		print(b);
		ps;
		// pn;
	}
	pn;
}

struct Query{
	int id;
	i64 b, y, r;
	i64 res;
};

void workc() {
	static Query qry[N];
	int n = read(), q = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
	}
	for (int i = 1; i <= n; i++) {
		x[i] = read();
	}
	for (int i = 1; i <= q; i++) {
		i64 b = read(), y = read();
		i64 r = read();
		qry[i] = {i, b, y, r, 0};
	}
	std::sort(qry + 1, qry + 1 + q, [&](Query a, Query b) {
		return a.b < b.b;
	});
	i64 zqh[N];
	zqh[0] = 0;
	for (int i = 1; i <= n; i++) {
		zqh[i] = zqh[i - 1] + a[i];
	}
	int cur = 1;
	for (int i = 1; i <= q; i++) {
		auto [id, b, y, r, res] = qry[i];
		if (cur == n + 1) {
			qry[i].res = zqh[n] + b;
		} else {
			b += zqh[cur - 1];
			if (b < a[cur]) {
				qry[i].res = b;
			} else {
				while (b >= a[cur] && cur <= n) {
					b += a[cur++];
				}
				qry[i].res = b;
			}
		}
		i64 mxdis = std::lower_bound(x + 1, x + 1 + n, y + r) - x;
		if (y + r < x[1]) {
			qry[i].res = qry[i].b;
		} else {
			// printf("#%d, %lld, %lld\n", qry[i].id, qry[i].res, zqh[mxdis - 1] + qry[i].b);
			qry[i].res = std::min(qry[i].res, zqh[mxdis] + qry[i].b);
		}
	}
	std::sort(qry + 1, qry + 1 + q, [&](Query a, Query b) {
		return a.id < b.id;
	});
	for (int i = 1; i <= q; i++) {
		print(qry[i].res);
		ps;
	}
	pn;
}

void work() {
	int c = read(), t = read();
	if (c <= 14) {
		while (t--) {
			// printf("dealing with t = %d", t);
			work123();
		}
	}
	if (c >=	15 && c <= 17) {
		while (t--) {
			workc();
		}
	}
}

int main() {
	#ifndef ONLINE_JUDGE
	file(brave);
	// freopen("brave.in", "r", stdin);
	#endif

	work();

	return 0;
}
// big#Surprise@26
// g++ brave.cpp -o brave -Wall -Wextra -Wshadow -Warray-bounds -Wpedantic -O2 -std=c++14 -static
// g++ -g brave.cpp -o brave -Wall -Wextra -Wshadow -Warray-bounds -Wpedantic -O0 -fsanitize=address,undefined,bounds-strict -std=c++14
/*
暴力分倒是给了不少。

怎么总感觉是一道图论题。

欸这个题面太垃圾了，怎么不说攻击力增加量等于击败怪物的攻击力。

欸怎么是每次击败怪物就加，原来不是每一次挑战加吗。

dp 不可做吧。

先写暴力

写完了，期望获得 20 pts，有概率获得 36 pts。

考虑特殊性质。

性质 C 是简单的，也就是直接从左到右扫描，终止条件是前缀和 + b < a 或 t > r。

不过我们要先离线询问，然后根据询问的 b 进行排序，然后再处理答案，然后再根据 id 排序，复杂度 
sum q \log q

哦对了，因为还要计算时间，所以我们还要二分出最后一个可以到达（不看是否击杀）（）
*/

