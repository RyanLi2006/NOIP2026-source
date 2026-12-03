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

const int N = 500005;
int n, q;
vector<int> a, x;

void run() {
	n = readint(), q = readint();
	a.resize(n);
	x.resize(n);
	for (int i = 0; i < n; i++) {
		a[i] = readint();
	}
	for (int i = 0; i < n; i++) {
		x[i] = readint();
	}
	for (int i = 0; i < q; i++) {
		//cerr << "i " << i << '\n';
		long long b = readll(), y = readll(), r = readll();
		int yid = lower_bound(x.begin(), x.end(), y) - x.begin();
		for (int lx = yid - 1, rx = yid, now = 1, lost = 0;;){
			//cerr << "lx " << lx << " rx " << rx << '\n';
			if (lost >= 2)
				break;
			if ((lx < 0 && now == 0) || (rx > n - 1 && now == 1))
				break;
			if ((now == 1 && x[rx] - y > r) || (now == 0 && y - x[lx] > r))
				break;
			if (now == 1) {
				r -= x[rx] - y;
				y = x[rx];
				if (b >= a[rx]) {
					b += a[rx++];
					lost = 0;
				} else {
					now = 0;
					lost++;
				}
			} else {
				r -= y - x[lx];
				y = x[lx];
				if (b >= a[lx]) {
					b += a[lx--];
					lost = 0;
				} else {
					now = 1;
					lost++;
				}
			}
		}
		cout << b << " ";
	}
	cout << '\n';
}

int main() {
	ios::sync_with_stdio(false);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	//freopen("brave.err", "w", stderr);
	int c = readint(), T = readint();
	a.reserve(N);
	x.reserve(N);
	while(T--) {
		//cerr << T << '\n';
		run();
		//cerr << '\n';
	}
}
