#include<bits/stdc++.h>
using namespace std;
const int N = 6e5 + 10;
const int Q = 6e5 + 10;

int a[N], x[N], vis[N];
int n, q, db[2], st, add;

map<int, int> pos;
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t; scanf("%d%d", &c, &t);
	
	while(t--) {
		scanf("%d%d", &n, &q);
		
		for(int i = 1; i <= n; ++i) scanf("%d", &a[i]);
		for(int i = 1; i <= n; ++i) {
			scanf("%d", &x[i]);
			pos[x[i]] = i;
		}
		while(q--) {
			memset(vis, 0, sizeof(vis));
			int b, y, dis; scanf("%d%d%d", &b, &y, &dis);
			int d = 1;
				
			while(dis) {
				y += d;
				dis--;
				if(pos[y] != 0) {
					if(!vis[pos[y]]) {
						if(a[pos[y]] > b) {
							if(d == 1) d = -1;
							else d = 1;
						}
						else {
							b += a[pos[y]];
							vis[pos[y]] = 1;
						}
					}
				}
			}
			
			printf("%d ", b);
		}
		puts("");
	}
	
	
}
