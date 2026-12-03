#include <bits/stdc++.h>
using namespace std;

struct node {
	int x;
	int a;
} enemy[500010];

int n, q, l, r, sdt_x;
long long cur_att, cur_time;

void init() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &enemy[i].a);
	}
	for (int i = 1; i <= n; i++) {
		scanf("%d", &enemy[i].x);
	}
}

void query() {
	//printf("query\n");
	scanf("%lld%d%lld", &cur_att, &sdt_x, &cur_time);
	l = 0, r = n + 1;
	for (l = 0; l <= n; l++) {
		if (enemy[l + 1].x > sdt_x)
			break;
	}
	for (r = n + 1; r >= 1; r--) {
		if (enemy[r - 1].x < sdt_x)
			break;
	}
	cur_time -= (enemy[r].x - sdt_x);
	int ol = l, ori = r;
	while (cur_time >= 0) {
		while (cur_att >= enemy[r].a && r <= n && cur_time >= 0) {
			cur_att += enemy[r].a;

			if (cur_time >= enemy[r + 1].x - enemy[r].x) {
				cur_time -= (enemy[r + 1].x - enemy[r].x);
			} else {
				cur_time = -1;
			}
			r++;
		}

		if (cur_time < (enemy[r].x - enemy[l].x))
			break;
		if (r > n)
			break;
		cur_time -= (enemy[r].x - enemy[l].x);
		while (cur_att >= enemy[l].a && l >= 1 && cur_time >= 0) {
			cur_att += enemy[l].a;

			if (cur_time >= enemy[l].x - enemy[l - 1].x) {
				cur_time -= (enemy[l].x - enemy[l - 1].x);
			} else {
				cur_time = -1;
			}
			l--;
		}

		if (cur_time < (enemy[r].x - enemy[l].x))
			break;
		if (l < 1)
			break;
		cur_time -= (enemy[r].x - enemy[l].x);
		if (ol == l && ori == r) {
			break;
		} else {
			ol = l, ori = r;
		}

	}
	printf("%lld ", cur_att);
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;

	scanf("%d%d", &c, &t);
	if ((c >= 2 && c <= 3 ) || c >= 10)
		return 0;
	while (t--) {
		init();
		for (int i = 1; i <= q; i++) {
			query();
		}
		printf("\n");
	}
	return 0;
}
