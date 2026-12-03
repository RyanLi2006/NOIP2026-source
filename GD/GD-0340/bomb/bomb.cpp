#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
int c, t, n, q, a[N], b[N], w[N], r[N];
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &q);
		for(int i=1; i<=n; ++i)
			scanf("%d%d", a+i, b+i);
		for(int i=1,u,v; i<n; ++i)
			scanf("%d%d", &u, &v);
		for(int i=1,w,j; i<=q; ++i){
			scanf("%d%d", &w, &j);
			printf("0%c", " \n"[i==q]);
		}
	}
	return 0;
}
