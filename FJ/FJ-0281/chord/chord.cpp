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

long long readll() {
	long long k = 0, f = 1, c = gc();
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

long long a, b;
void run() {
	a = readll(), b = readll();
	if (a > b) {
		swap(a, b);
	}
	//cerr << '\n' << "a " << a << " b " << b << '\n'; 
	if (a == 1) {
		cout << b << '\n';
		return;
	}
	if (b - a == 1) {
		cout << a * b << '\n';
		return;
	}
	if (a == b) {
		cout << a << '\n';
		return;
	}
	//cerr << b << " % " << (b - a) << " = " << b % (b - a) << '\n';
	//cerr << "(b - a) - (b % (b - a)) = " << (b - a) - (b % (b - a)) << '\n';
	//cout << b + (b - a) - (b % (b - a)) << '\n';
	//cerr << "out " << b + (b - a) - (b % (b - a)) << '\n';
	long long ans = b + (b - a) - (b % (b - a));	
	cout << ans << '\n';
	//cerr << "out " << ans << '\n';
	/*
	for (int i = 0; i <= b; i++) {
		cerr << "i " << i << " " << (b + i) % (a + i) << endl;
		if ((b + i) % (a + i) == 0) {
			cout << b + i << '\n';
			cerr << "out " << b + i << '\n';
			return;
		}
	}
	cout << 1ll * a * b << '\n';
	cerr << "out " << 1ll * a * b << '\n';
	*/
}

int main() {
	ios::sync_with_stdio(false);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	//freopen("chord.err", "w", stderr);
	int c = readint(), T = readint();
	while(T--) {
		run();
	}
}
