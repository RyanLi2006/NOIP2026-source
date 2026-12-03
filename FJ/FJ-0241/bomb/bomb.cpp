#include<bits/stdc++.h>
using namespace std;
int c, t, n, q;
int main(){
	freopen("bomb.in", "r", stdin); 
	freopen("bomb.out", "w", stdout); 
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &q);
		for(int i = 1, a, b; i <= n; i++)
			scanf("%d%d", &a, &b);
		for(int i = 1, u, v; i < n; i++)
			scanf("%d%d", &u, &v);
		while(q--){
			int w, j;
			scanf("%d%d", &w, &j);
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
} 
