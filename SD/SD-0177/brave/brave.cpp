#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 5e5+10;
int c, T, n, q, a[N], x[N];
struct info {
	int b, y;
	ll r;
} qr[N];

void solve1() {
	for(int i = 1; i <= q; i++) {
		int it = n;
		if(qr[i].y < x[1]) it = 0;
		for(int j = 1; j < n; j++) {
			if(x[j] < qr[i].y && qr[i].y < x[j + 1])
				it = j;
		}
		int pos = qr[i].y;
		ll now = qr[i].b;
		int nxtr = it + 1, nxtl = it, nxt = it + 1;
//		printf("pos = %d now = %lld nxtr = %d nxtl = %d nxt = %d\n", pos, now, nxtr, nxtl, nxt);
		while(qr[i].r) {
			if(qr[i].r < abs(pos - x[nxt])) break;
			if(nxt > n || nxt < 1) break;
			if(now < a[nxtl] && now < a[nxtr]) break;
			qr[i].r -= abs(pos - x[nxt]);
//			printf("val = %d\n", abs(pos - x[nxt]));
			pos = x[nxt];
			if(now >= a[nxt]) {
				now += a[nxt];
				if(nxt == nxtl) nxtl = nxt = nxt - 1;
				else nxtr = nxt = nxt + 1;
			} else {
				if(nxt == nxtr) nxt = nxtl;
				else nxt = nxtr;
			}
//			printf("pos = %d now = %lld nxtr = %d nxtl = %d nxt = %d\n", pos, now, nxtr, nxtl, nxt);
		}
		printf("%lld ", now);
	}
	puts("");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--) {
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		for(int i = 1; i <= n; i++)
			scanf("%d", &x[i]);
		for(int i = 1; i <= q; i++)
			scanf("%d%d%lld", &qr[i].b, &qr[i].y, &qr[i].r);
		solve1();
	}
	return 0;
}
