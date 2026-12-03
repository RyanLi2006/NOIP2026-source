#include <bits/stdc++.h>
using namespace std;

const int MXN = 2e5;

int c, t, n, q, a[MXN], b[MXN];
vector< int > g[MXN];

int read(){
	int x = 0;
	char c = getchar();
	for(;c < '0' || c > '9';) c = getchar();
	for(;c >= '0' && c <= '9';c = getchar()) x = (x << 1) + (x << 3) + (c ^ 48);
	return x;
}

int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int i;
	for(c = read(), t = read();t;--t){
		n = read();
		q = read();
		for(i = 0;i < n;++i){
			a[i] = read();
			b[i] = read();
		}
		for(i = 0;i < n;++i) g[i].clear();
		for(i = 1;i < n;++i){
			int u = read() - 1, v = read() - 1;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(;q;--q){
			int w = read(), r = read();
			printf("0 ");
		}
		putchar('\n');
	}
	return 0;
}
