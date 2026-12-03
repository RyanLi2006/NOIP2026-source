#include <bits/stdc++.h>
// 555
using namespace std;

typedef long long ll;

const int N = (int)5e5 + 11;
int n, q, c[N];
unordered_map<int, int> a, v;


inline void solve(int cas) {
	scanf("%d%d", &n, &q);
//	if (cas == 47)
//		printf("%d %d\n", n, q);
	for (int i = 1; i <= n; i++)
		scanf("%d", &c[i]);
//	if (cas == 47) {
//		for (int i = 1; i<= n; i++)
//		printf("%d ", c[i]);
//		printf("\n");}
a.clear();
	for (int i = 1, x; i <= n; i++)
		scanf("%d", &x), a[x] = c[i];
//	if (cas == 47) {
//		for (int i = 1; i<= n; i++)
//		printf("%d ", x[i]);
//		printf("\n");
//	}
	while (q--) {
		int b, p, t;
		scanf("%d%d%d", &b, &p, &t);
		int dir = 1;
		v.clear();
		for (int i = 1; i<=t; i++) {
			p += dir;
			if (a[p] && !v[p]) {
				if(a[p] <= b)
					b += a[p], v[p] = 1;
				else
					dir = -dir;
			}
		}
		if (!q)printf("%d", b);else
		printf("%d ", b);
	}
	printf("\n");
}

int main() {
	int C, T;
	scanf("%d%d", &C, &T);
	for (int i = 1; i <=T; i++)//while (T--)
		{solve(i);
		}
	return 0;
} 
