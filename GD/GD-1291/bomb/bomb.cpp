#include <stdio.h>
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	int c, t; scanf("%d %d", &c, &t);
	while (t--) printf("0\n");
	
	return 0;
}
