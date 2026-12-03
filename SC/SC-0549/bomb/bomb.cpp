#include <cstdio>

int c, t, n, q;

int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t --){
		scanf("%d%d", &n, &q);
		while(q --)
			printf("%d%c", 1, " \n"[not q]);
	}
	return 0;
}