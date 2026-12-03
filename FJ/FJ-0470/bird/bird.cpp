#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int p = 1e9 + 7;

int C, T, n, q;
bool d[200010];
int b[10], c[10];
ll ans = 0;
int t[200010];

int f() {
	int k = 0;
	for (int i = 1 ; i <= n ; i++)
		k = k * (n + 1) + b[i];
	return k;
}

int g() {
	int k = 0;
	for (int i = 1 ; i <= n ; i++)
		k += b[i];
	t[k]++;
	ll res = 1;
	for ( ; k-- ; ) res = res * q % p;
	return res;
}

inline void dfs() {
//	for (int i = 1 ; i <= n ; i++) cout << b[i] << " ";/* cout << "  |  " << f();*/ puts("");
	ans = (ans + g()) % p;
	d[f()] = 1;
	vector <int> c(n + 1);
	for (int l = 1 ; l <= n ; l++)
		for (int x = l ; x <= n ; x++)
			for (int r = x ; r <= n ; r++) {
				for (int i = 1 ; i <= n ; i++) c[i] = b[i];
				for (int i = l ; i <= r ; i++) b[i] = x;
				int k = f();
//				if (k == 24) puts("!!!");
				if (!d[k]) dfs();
				for (int i = 1 ; i <= n ; i++) b[i] = c[i];
			}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &C, &T);
	for ( ; T-- ; ) {
		ans = 0;
		scanf("%d%d", &n, &q);
		memset(d, 0, sizeof(d));
		memset(t, 0, sizeof(t));
		for (int i = 1 ; i <= n ; i++)
			scanf("%d", &b[i]);
		dfs();
//		for (int i = 0 ; i <= n * n ; i++) cout << t[i] << " "; puts("");
		printf("%lld\n", ans);
	}
	return 0;
}

/*
1 3 14 86 645 5663
2 6 25 137 939 7715

1 1 1
1 1 2
1 1 3
1 2 1
1 2 2
1 2 3
1 3 3
2 2 1
2 2 2
3 3 3
2 2 3
2 3 3
3 2 3
3 2 2

									   1
									1  1  1
							  1  2  3  2  3  2  1
					 1  3  6  8 10 10 10 10 10  8  6  3  1
0 0 0 0 0 1 4 10 18 28 37 44 48 52 53 55 53 52 48 44 37 28 18 10 4 1




0 0 0 0 0 0 1 5 15 33 61 98 141 185 227 262 291 312 329 341 352 357 352 341 329 312 291 262 227 185 141 98 61 33 15 5 1 
*/
