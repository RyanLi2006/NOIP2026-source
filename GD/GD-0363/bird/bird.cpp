#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;

constexpr int N = 114514 + 10;
constexpr int iinf = 1e9;
constexpr ll linf = 2e18;

template <typename T>
void read(T &x) {
	x = 0;
	int f = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	x *= f;
}

char buf[30];
template <typename T>
void write(T x) {
	if (x == 0) {
		putchar('0');
		return;
	}
	if (x < 0) {
		x = -x;
		putchar('-');
	}
	int cnt = 0;
	while (x) {
		buf[cnt++] = x % 10 + '0';
		x /= 10;
	}
	while (cnt) {
		putchar(buf[--cnt]);
	}
}

int main() {
	freopen("114514.in", "r", stdin);
	freopen("114514.out", "w", stdout);
	return 0;
}

