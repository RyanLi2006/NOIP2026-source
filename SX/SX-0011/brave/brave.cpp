#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5+5;
int c, t, n, qes, w[N], y, to;
ll R,  l, r,  ans, b, pos[N];

struct node {
	ll to, w, v, tim;
} f[N][20][2];

int main() {

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);

	while (t--) {
		scanf("%d%d", &n, &qes);
		pos[n + 1] = 1e18;
		pos[0] = -1e18;
		for (int i = 1; i <= n; i++)
			scanf("%d", &w[i]);
		for (int i = 1; i <= n; i++)
			scanf("%lld", &pos[i]);
		while (qes--) {
			scanf("%lld%d%lld", &b, &y, &R);
			to = 0;
			for (int i = 0; i <= n; i++)
				if (pos[i] < y && pos[i + 1] > y) {
					R -= pos[i + 1] - y;
					r = i + 1;
					l = i;
					break;
				}
			while (R >= 0) {
				if (w[l] > b && w[r] > b)
					break;
				if (to == 0) {
					if (w[r] <= b)
						b += w[r], R -= pos[r + 1] - pos[r], r++;
					else
						R -= pos[r] - pos[l], to = 1;
				} else {
					if (w[l] <= b)
						b += w[l], R -= pos[l] - pos[l - 1], l--;
					else
						R -= pos[r] - pos[l], to = 0;
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
}