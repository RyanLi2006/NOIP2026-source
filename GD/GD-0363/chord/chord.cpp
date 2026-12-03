#include <bits/stdc++.h>
#include <cmath>
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;

constexpr int N = 1e9 + 10;
constexpr int sqN = 32000;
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

int goods[sqN], gcnt;
bool notnum[sqN];
void ini() {
	notnum[1] = true;
	for (int i = 2; i < sqN; i++) {
		if (!notnum[i]) {
			goods[++gcnt] = i;
		}
		for (int j = 1; j <= gcnt; j++) {
			ll res = i * goods[j];
			if (res > sqN)
				break;
			notnum[(int)res] = true;
			if (i % goods[j] == 0)
				continue;
		}
	}
	
//	cerr <<" 10 goods: ";
//	for (int i = 1; i <= 10; i++) cerr << goods[i] <<' ';
//	cerr <<'\n';
}

constexpr int maxn = 31;
int sol[sqN], scnt, ccnt[sqN];
void Solve(int x) {
	scnt = 0;
	for (int i = 1; i <= gcnt; i++) {
		if (x % goods[i] == 0) {
			sol[++scnt] = goods[i];
			do x /= goods[i], ccnt[scnt]++;
			while (x % goods[i] == 0);
		}
	}
	if (x > 1) {
//		cerr <<"prime: "<< x <<'\n';
		sol[++scnt] = x;
	}
	
//	cerr <<"sol: ";
//	for (int i = 1; i <= scnt; i++) cerr << sol[i] <<' ';
//	cerr <<'\n';
//	cerr <<"ccnt: ";
//	for (int i = 1; i <= scnt; i++) cerr << ccnt[i] <<' ';
//	cerr <<'\n';
}

ll tar, mi;
void Calc(int dep, ll res) {
//	cerr <<"Calc: dep "<< dep <<" -- res "<< res <<'\n'; 
	if (res >= tar)
		mi = min(mi, res);
	if (dep > scnt)
		return;
	
	Calc(dep+1, res);
	for (int i = 1; i <= ccnt[dep]; i++) {
		res *= sol[dep];
		Calc(dep+1, res);
	}
}

int a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ini();
	
	int c, T;
	read(c);
	read(T);
	while (T--) {
		read(a);
		read(b);
		if (a > b)
			swap(a, b);
		int x = b - a;
//		cerr << a <<' '<< b <<" x: "<< x <<'\n';
		if (x == 0) {
			write(a);
			putchar('\n');
			continue;
		}
		if (x >= a) {
//			while (!(x & 1) && ((x >> 1) >= a)) {
//				x >>= 1;
//			}
			Solve(x);
			tar = a;
			mi = linf;
			Calc(1, 1);
			write(mi - a + b);
			putchar('\n');
		}
		else {
			if (a % x != 0) {
				x = (a / x + 1) * x - a;
				a += x;
				b += x;
			}
			write((ll)a * b / __gcd(a, b));
			putchar('\n');
		}
		
	}
	return 0;
}

