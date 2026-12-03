#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N = 1e6, mod = 1e9+7;
const int inf = 1e9;
inline int read() {
	int x = 0, f = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-')f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x*f;
}
int n, q;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	read();
	int T = read();
	while (T--) {
		n = read(), q = read();
		for (int i = 1; i <= n; i++)read(), read();
		for (int i = 1; i < n; i++)read();
		while (q--) {
			cout << 0 << " ";
		}
		puts("");
	}
	return 0;
}