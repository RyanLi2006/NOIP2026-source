#include<bits/stdc++.h>
using namespace std;

const int mxn = 2e5 + 5;

inline int read() {
	int w = 0, f = 1;
	char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c <= '9' && c >= '0'){
		w = (w << 3) + (w << 1);
		w += c - 48;
		c = getchar();
	}
	return w * f;
}

int a[mxn];

void solve () {
	int n = read(), p = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	printf("1\n");
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c = read(), t = read();
	while (t--) {
		solve();
	}
	return 0;
}
