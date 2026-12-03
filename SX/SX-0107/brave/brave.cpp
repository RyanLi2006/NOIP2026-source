#include <bits/stdc++.h>
using namespace std;
const int N = 6e5+5;
const int M = 1e5;
int a[N], X[N];
int n, q;
int x[M + 25][5];
//x[i][1]:i<=-M
//x[i][2]:-M<i<=0
//x[i][3]:0<i<=M
//x[i][4]:M<i
int ans[N];
bool cmp[N];

int c (int st) {
	if (st <= -M)
		return x[-st][1];
	else if (st > -M && st <= 0)
		return x[-st][2];
	else if (st > 0 && st <= M)
		return x[st][3];
	else if (st > M)
		return x[st][4];
	return 0;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	
	
	while (T--) {
		cin >> n >> q;
		memset(x, -1, sizeof x);
		for (int i = 1; i <= n; i++)
			scanf("%d", &a[i]);//¹¥»÷
		for (int i = 1; i <= n; i++) {
			scanf("%d", &X[i]);//Î»ÖÃ
			if (X[i] <= -M)
				x[-X[i]][1] = i;
			else if (X[i] > -M && X[i] <= 0)
				x[-X[i]][2] = i;
			else if (X[i] > 0 && X[i] <= M)
				x[X[i]][3] = i;
			else if (X[i] > M)
				x[X[i]][4] = i;

		}
		for (int k = 1; k <= q; k++) {
			int b, y, R;
			scanf("%d%d%d", &b, &y, &R);

			if (C <= 17 && C >= 15) {
				for (int i = 1; i <= n; i++) {
					if (X[i] > R + y) {
						break;
					}
					if (b < a[i]) {
						break;
					}
					b += a[i];
				}
			}
			
			int l, r;
			memset(cmp, 1, sizeof cmp);
			bool sum = 1;
			for (; R > 0;) {
				if ((y > X[n] && sum) || (y < X[1] && !sum) || (b < l && b < r))
					break;

				if (sum)
					y++;
				if (!sum)
					y--;

				if (c(y)) {
					if (a[c(y)] > b) {
						sum = !sum;
						if (sum)
							l = a[c(y)];
						if (!sum)
							r = a[c(y)];
					} else if (a[c(y)] <= b) {
						if (cmp[c(y)])
							b += a[c(y)], cmp[c(y)] = 0;
					}
				}
				R--;
			}

			ans[k] = b;
		}
		for (int i = 1; i <= q; i++)
			printf("%d ", ans[i]);
		printf("\n");
	}

	return 0;
}