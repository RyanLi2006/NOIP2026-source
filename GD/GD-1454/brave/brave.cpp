//brave

#include <stdio.h>
#include <queue>
#include <math.h>
#include <vector>
#include <algorithm>

int n, q;

std::vector<std::pair<long long, long long> > all;

bool cmp(std::pair<long long, long long> a, std::pair<long long, long long> b) {
	return a.second < b.second;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%d %d", &c, &t);
	while(t--) {
		scanf("%d %d", &n, &q);
		all.clear();
		int i;
		for(i = 0; i < n; i += 1) {
			long long x;
			scanf("%lld", &x);
			all.push_back({x, 0});
		}
		for(i = 0; i < n; i += 1) {
			scanf("%lld", &all[i].second);
		}
		std::sort(all.begin(), all.end(), cmp);
		while(q--) {
			long long b, y, r;
			scanf("%lld %lld %lld", &b, &y, &r);
			long long L = 0, R = all.size() - 1, behind_end, front_start;
			if(all[0].second > y) {
				behind_end = -1;
				front_start = 0;
			}
			else {
				while(L < R) {
					long long mid = (L + R + 1) / 2;
					if(all[mid].second < y) {
						L = mid;
					}
					else {
						R = mid - 1;
					}
				}
				behind_end = R;
				front_start = R + 1;
			}
			
			int facing = 1;//1 -> forward, -1 -> backward
			while(1) {
				if(r <= 0) break;
				if(facing == 1 && front_start == all.size() || facing == -1 && behind_end == -1) break;
				if(b < all[front_start].first && b < all[behind_end].first) {
					break;
				}
				if(facing == 1) {
					long long distance = all[front_start].second - y;
					if(distance > r) break;
					y = all[front_start].second;
					if(all[front_start].first <= b) {
						b += all[front_start].first;
						front_start += 1;
					}
					else {
						facing = -1;
					}
					r -= distance;
				}
				else {
					long long distance = y - all[behind_end].second;
					if(distance > r) break;
					y = all[behind_end].second;
					if(all[behind_end].first <= b) {
						b += all[behind_end].first;
						behind_end -= 1;
					}
					else {
						facing = 1;
					}
					r -= distance;
				}
			}
			printf("%lld", b);
			if(q >= 1) printf(" ");
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
