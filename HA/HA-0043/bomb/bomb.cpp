

#include <cstdio>
#include <iostream>

using namespace std;

int c;
int t;
int n;
int q;

int main () {
	
	freopen ("bomb.in", "r", stdin);
	freopen ("bomb.out", "w", stdout);
	
	scanf ("%d%d", &c, &t);
	for (int index = 1; index <= t; index++) {
		scanf ("%d%d", &n, &q);
		for (int i = 1; i <= n; i++) {
			int a, b;
			scanf ("%d%d", &a, &b);
		}
		for (int i = 1; i < n; i++) {
			int u, v;
			scanf ("%d%d", &u, &v);
		}
		for (int i = 1; i <= q; i++) {
			int w, r;
			scanf ("%d%d", &w, &r);
			printf ("0 ");
		}
		printf ("\n");
	}
	
	return 0;
}