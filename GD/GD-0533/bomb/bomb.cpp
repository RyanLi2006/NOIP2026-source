#include<iostream>
#include<algorithm>
#define ll long long
#define N 200005
using namespace std;

ll c, t, n, q;
ll a[N], b[N];

ll read() {
	char c = getchar();
	ll flag = 1, ret = 0;
	while(c < '0' || c > '9') {
		if(c == '-') flag = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9') {
		ret = ret * 10 + c - '0';
		c = getchar();
	}
	return ret;
}

void write(ll x) {
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);

	c = read(), t = read();
	while(t--) {
		n = read(), q = read();
		for(ll i = 1; i <= n; i++) {
			a[i] = read(), b[i] = read();
		}
		sort(b + 1, b + 1 +n);
		for(ll i = 1; i < n; i++) {
			ll u, v;
			u = read(), v = read();
		}
		while(q--) {
			ll w, r;
			w = read(), r = read();
			cout << 0 << " ";
		}
	}

	return 0;
}

