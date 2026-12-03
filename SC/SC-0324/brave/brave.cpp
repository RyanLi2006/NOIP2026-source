#include<bits/stdc++.h>
using namespace std;
struct {
	long long sum;
	int x;
} a[500005];
int c, t, n, q;
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	for (int asdf = 1; asdf <= t; asdf++) {
		scanf("%d %d", &n, &q);
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i].sum);
		}
		for (int i = 1; i <= n; i++) {
			scanf("%d", &a[i].x);
		}
		long long attack, pos, r;
		for (int i = 1; i <= q; i++) {
			scanf("%lld %lld %lld", &attack, &pos, &r);
			int p = 1, q = 1;
			while (1) {
				if (a[q].x < pos) {
					p = q;
					++q;
				} else {
					break;
				}
			}
			bool f = true, seenp = false, seenq = false;
			for (int j = 1; j <= r; j++) {
				if (f) {
					++pos;
					if (pos == a[q].x) {
						if (a[q].sum > attack) {
							f = false;
							seenq = true;
							continue;
						} else {
							attack += a[q].sum;
							++q;
							seenq = false;
							seenp = false;
						}
					}
				} else {
					--pos;
					if (pos == a[p].x) {
						if (a[p].sum > attack) {
							f = false;
							seenp = true;
							continue;
						} else {
							attack += a[p].sum;
							--p;
							seenq = false;
							seenp = false;
						}
					}
				}
				if (seenp && seenq)break;
			}
			cout << attack << ' ';
		}
		cout << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}