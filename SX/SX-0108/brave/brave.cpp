#include <bits/stdc++.h>
using namespace std;
int c, t;

struct nobe {
	int x;
	int a;
} n[600005];

stack<nobe> s1, s2;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	for (int it = 1; it <= t; it++) {
		int n1, q;
		scanf("%d%d", &n1, &q);
		for (int i = 1; i <= n1; i++)
			scanf("%d", &n[i].a);
		for (int i = 1; i <= n1; i++)
			scanf("%d", &n[i].x);
		for (int iq = 1; iq <= q; iq++) {
			while (s1.empty() != 1)
				s1.pop();
			while (s2.empty() != 1)
				s2.pop();
			int b, y;
			long long r;
			scanf("%d%d%lld", &b, &y, &r);
			int yy;
			for (int i = 1; i <= n1; i++) {
				if (n[i].x < y)
					yy = i;
				//cout << "-" << yy << "-";
			}
			if (yy == n1) {
				printf("%d ", b);
				continue;
			}
			for (int i = 1; i <= yy; i++)
				s1.push(n[i]);
			for (int i = n1; i > yy; i--)
				s2.push(n[i]);
			int fail = 0;
			int di = 1;
			nobe you = s2.top();
			while (r > 0) {
				//cout << "1";
				if (fail >= 2)
					break;
				//cout << "empty?:" << s2.empty();
				if (di == 1 && s2.empty())
					break;
				if (di == -1 && s1.empty())
					break;
				long long rrr = abs(you.x - y);
				if (rrr > r)
					break;
				if (you.a <= b) {
					b += you.a;
					r -= rrr;
					y = you.x;
					s2.pop();
					if (s2.empty())
						break;
					you = s2.top();
					fail = 0;
				} else {
					y = you.x;
					if (s1.empty())
						break;
					you = s1.top();
					fail++;
					di = -di;
				}
			}
			printf("%d ", b);
		}
		printf("\n");
	}
	return 0;
}