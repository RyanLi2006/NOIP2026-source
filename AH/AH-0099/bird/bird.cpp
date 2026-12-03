#include <bits/stdc++.h>
typedef long long ll;
namespace IO{
	#define gc getchar_unlocked
	#define pc putchar_unlocked
	#define isdigit(ch) (ch >= '0' && ch <= '9')
	inline ll read() {
		bool f = 0;
		char ch = gc();
		while (!isdigit(ch)) {
			if (ch == '-') f = 1;
			ch = gc();
		}
		
		ll x = 0;
		while (isdigit(ch)) {
			x = (x << 1) + (x << 3) + (ch ^ 48);
			ch = gc();
		}
		
		if (f) return -x;
		return x;
	}
	inline void read(int &a) {a = read();}
	inline void read(int &a, int &b) {a = read(); b = read();}
	inline void read(int &a, int &b, int &c) {a = read(); b = read(); c = read();}
	inline void read(int &a, int &b, int &c, int &d) {a = read(); b = read(); c = read(); d = read();}
	
	inline void write(ll x) {
		if (x < 0) {
			pc('-');
			x = -x;
		}
		if (x > 9) write(x / 10);
		pc(x % 10 + 48);
	}
}

using namespace IO;
using namespace std;
const int N = 5e3 + 10, MOD = 1e9 + 7;

int c, T;
int n, a[N], p;

struct Node{
	int a, b, c;
	bool operator < (const Node& rhs) const {
		if (a != rhs.a) return a < rhs.a;
		if (b != rhs.b) return b < rhs.b;
		return c < rhs.c;
	}
};

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	read(c, T);
	while (T--) {
		read(n, p);
		for (int i = 1; i <= n; i++) {
			read(a[i]);
		}
		
		set<Node> st;
		st.insert({a[1], a[2], a[3]});
		st.insert({1, a[2], a[3]});
		st.insert({1, 1, a[3]});
		st.insert(1, 1, 1);
		st.insert({a[1], 2, a[3]});
		st.insert({2, 2, a[3]});
		st.insert({a[1], 2, 2});
		st.insert({2, 2, 2});
		st.insert({a[1], a[2], 3});
		st.insert({a[1], 3, 3});
		st.insert({3, 3, 3});
		st.insert({1, 2, a[3]});
		st.insert({1, a[2], 3});
		st.insert({a[1], 2, 3});
		write(st.size()); pc('\n');
	}
	return 0;
}
