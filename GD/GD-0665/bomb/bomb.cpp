#include <iostream>
#include <cstdio>
#include <vector>
#include <algorithm>
using namespace std;
int hb[400005], maxb[400005];
bool m[20005][20005];
int dist[400005], cnt;
int step[400005];
bool isCost[400005];
bool canCost[400005];
vector<int> del;
int bomb[400005];
int C, T, n, k, maxn, ans, sum;
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while(T--) {
		scanf("%d%d", &n, &k);
		for(int i = 1; i <= n; i++) {
			cin >> hb[i] >> maxb[i];
			hb[i] = min(hb[i], maxb[i]);
		}
		for(int i = 1; i < n; i++) {
			for(int j = 1; j < n; j++) {
				m[i][j] = false;
			}
			isCost[i] = false;
			canCost[i] = false;
			step[i] = 0;
		}
		for(int i = 1; i < n; i++) {
			int x, y;
			scanf("%d%d", &x, &y);
			m[x][y] = m[y][x] = true;
		}
		maxn = 1;
		cnt = 1;
		for(int i = 2; i <= n; i++) {
			if(hb[i] > hb[maxn]) {
				maxn = i;
			}
		}
		while(!del.empty()) {
			del.pop_back();
		}
		for(int s = 1; s < n - 1; s++) {
			if(s > 1) {
				maxn = -1;
				for(int i = 1; i <= n; i++) {
					if(isCost[i] || !canCost[i]) {
						continue;
					}
					if(maxn == -1 || hb[i] > hb[maxn]) {
						maxn = i;
					}
				}
			}
			del.push_back(maxn);
			isCost[maxn] = true;
			for(int i = 1; i <= n; i++) {
				if(m[maxn][i] && !isCost[i]) {
					if(!canCost[i] || step[maxn] + 1 < step[i]) {
						canCost[i] = true;
						step[i] = step[maxn] + 1;
						cnt++;
					}
				}
			}
			if(cnt == n) {
				break;
			}
		}
		maxn = -1;
		for(int i = 1; i <= n; i++) {			
			if(canCost[i] && !isCost[i]) {
				if(maxn == -1) {
					maxn = i;
				} else {
					if(hb[maxn] < hb[i]) {
						maxn = i;
					}
				}
				cnt--;
			}
		}
		if(maxn != -1) {
			del.push_back(maxn);
			isCost[maxn] = true;
			cnt--;
		}
		while(cnt > 0) {
			maxn = -1;
			for(int i = 1; i <= n; i++) {			
				if(canCost[i] && !isCost[i]) {
					if(maxn == -1) {
						maxn = i;
					} else {
						if(hb[maxn] < hb[i]) {
							maxn = i;
						}
					}
					cnt--;
				}
			}
			if(maxn != -1) {
				del.push_back(maxn);
			}
			isCost[maxn] = true;
			cnt--;
		}
		for(int i = 1; i <= k; i++) {
			for(int i = 1; i <= n; i++) {
				canCost[i] = true;
			}
			int st, tp;
			scanf("%d%d", &st, &tp);
			int si = del.size();
			st++;
			for(int i = 0; i < si; i++) {
				if(step[del[i]] > 1 && tp > 0) {
					canCost[del[i]] = false;
					st--;
					tp--;
					if(st == 0) {
						break;
					}
				} else if(step[del[i]] <= st) {
					canCost[del[i]] = false;
					st -= step[del[i]];
					if(st == 0) {
						break;
					}
				}
			}
			while(tp > 0) {
				maxn = -1;
				for(int i = 1; i <= n; i++) {
					if(canCost[i]) {
						if(maxn == -1) {
							maxn = i;
						} else {
							if(hb[maxn] < hb[i]) {
								maxn = i;
							}
						}
					}
				}
				canCost[i] = false;
				tp--;
				if(maxn == -1) {
					break;
				}
			}
			si = 0;
			for(int i = 1; i <= n; i++) {
				if(canCost[i]) {
					bomb[++si] = i;
				}
			}
			sort(bomb + 1, bomb + 1 + si);
			ans = 0;
			sum = 0;
			for(int i = 1; i <= si; i++) {
				ans = max(min(hb[bomb[i]] + sum, maxb[bomb[i]]), ans);
				if(i <= 2) {
					sum += min(hb[bomb[i]] + sum, maxb[bomb[i]]);
				}
			}
			printf("%d\n", ans);
		}
	}
	return 0;
}
