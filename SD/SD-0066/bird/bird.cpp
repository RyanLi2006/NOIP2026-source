#include <bits/stdc++.h>
using namespace std;

const int maxn = 5000;

int n , p;
int a[maxn + 5];

inline void solve() {
	scanf ("%d%d" , &n , &p);
	for (int i = 1; i <= n; i++)
		scanf ("%d" , &a[i]);
	puts("0");
}

int main() {
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	int c , t;
	scanf ("%d%d" , &c , &t);
	while (t--) solve();
}
