#include<bits/stdc++.h>
using namespace std;
uint8_t buf[1 << 20], *p1, *p2;
#define gc() (p1 == p2 && (p2 =(p1 = buf) + fread(buf, 1, 1 << 20, stdin)), *p1++)
int readint() {
	int k = 0, f = 1, c = gc();
	for (; !isdigit(c); c = gc()) {
		if (c == '-') {
			f = -1;
		}
	}
	for (; isdigit(c); c = gc()) {
		k = k * 10 + (c - '0');
	}
	return f * k;
}

int n, p;
vector<int> a;

void run() {
	n = readint(), p = readint();
	a.resize(n);
	for (int i = 0; i < n; i++) {
		a[i] = readint();
	}
	if (p == 1) {
		cout << 1 << '\n';
		return;
	}
}

int main() {
	ios::sync_with_stdio(false);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c = readint(), T = readint();
	while(T--) {
		run();
	}
}
