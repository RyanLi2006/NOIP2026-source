#include <iostream>
#include <cstring>
#include <algorithm>
#define ll long long
using namespace std;
int C, T, n, m;
ll x, hit, t, ms, ma, mb;
bool fron;
struct Node{
	ll x, hit;
} mw[600005];
bool cmp(Node a, Node b) {
	return a.x < b.x;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while(T--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			scanf("%lld", &mw[i].hit);
		}
		for(int i = 1; i <= n; i++) {
			scanf("%lld", &mw[i].x);
		}
		sort(mw + 1, mw + 1 + n, cmp);
		while(m--) {
			scanf("%lld%lld%lld", &hit, &x, &t);
			ms = n + 1;
			for(int i = 1; i <= n; i++) {
				if(x < mw[i].x) {
					ms = i - 1;
					break;
				}
			}
			if(ms > n) {
				printf("%lld ", hit);
				continue;
			}
			fron = true;
			ma = ms;
			mb = ms + 1;
			while(t > 0) {
				if(mw[ma].hit > hit && mw[mb].hit > hit) {
					break;
				}
				if(fron) {
					if(t < mw[mb].x - x) {
						break;
					}
					t -= mw[mb].x - x;
					x = mw[mb].x;
					if(mw[mb].hit <= hit) {
						hit += mw[mb++].hit;
						if(mb == n + 1) {
							break;
						}
					} else {
						fron = false;
					}
				} else {
					if(t < x - mw[ma].x) {
						break;
					}
					t -= x - mw[ma].x;
					x = mw[ma].x;
					if(mw[ma].hit <= hit) {
						hit += mw[ma--].hit;
						if(ma == 0) {
							break;
						}
					} else {
						fron = true;
					}
				}
			}
			printf("%lld ", hit);
		}
		printf("\n");
	}
	return 0;
}
