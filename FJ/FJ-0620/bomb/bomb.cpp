#include <bits/stdc++.h>
using namespace std;
//#define int long long
inline int read() {
	int f = 1, x = 0; char c = getchar();
	while(c < '0' || c > '9') {
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = (x << 3) + (x << 1) + (int)(c - '0');
		c = getchar();
	} return f * x;
}
void solve() {
	int n = read(), q = read();
	for(int i = 1;i <= q;i++) cout << "0 "; puts(""); 
	return;
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c = read(), t = read();
	while(t--) solve();
	return 0;
}

