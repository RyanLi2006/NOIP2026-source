#include <cstdio>
#define int long long
#define N (signed(6e5 + 10))
#define max(a, b) (((a) > (b)) ? (a) : (b))
#define min(a, b) (((a) < (b)) ? (a) : (b))

bool moved, movedd;
int a[N], x[N], pre[N], need[N], c, T, n, m, q, b, y, r, las, time, lef, rig, i, j;

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	while(T --){
		scanf("%lld%lld", &n, &q), m = 0;
		for(i = 1; i <= n; i ++)
			scanf("%lld", a + i), pre[i] = pre[i - 1] + a[i], need[i] = max(need[i - 1], a[i] - pre[i - 1]), m = max(m, a[i]);
		for(i = 1; i <= n; i ++)
			scanf("%lld", x + i);
		while(q --){
			scanf("%lld%lld%lld", &b, &y, &r), time = 0, las = y, lef = 1, rig = n; 
			if(c >= 15 && c <= 17){
				lef = 1, rig = n;
				while(lef <= rig){
					int mid = lef + rig >> 1;
					if(need[mid] <= b) lef = mid + 1;
					else rig = mid - 1;
				}
				i = rig, lef = 1, rig = n;
				while(lef <= rig){
					int mid = lef + rig >> 1;
					if(x[mid] - y <= r) lef = mid + 1;
					else rig = mid - 1;
				}
				j = rig, b += pre[min(i, j)];
			}
			else if(y < x[n]){
				while(lef <= rig){
					int mid = lef + rig >> 1;
					if(x[mid] < y) lef = mid + 1;
					else rig = mid - 1;
				}j = rig, lef = 1, rig = n;
				while(lef <= rig){
					int mid = lef + rig >> 1;
					if(x[mid] > y) rig = mid - 1;
					else lef = mid + 1;
				}i = lef;
				while(true){
					moved = movedd = false;
					if(b >= m){
						if(x[i] - las + time > r)
							break;
						lef = i, rig = n;
						while(lef <= rig){
							int mid = lef + rig >> 1;
							if(x[mid] - las + time <= r) lef = mid + 1;
							else rig = mid - 1;
						}
						b += pre[rig] - pre[i - 1];
						break;
					}
					while(i <= n && x[i] - las + time <= r && a[i] <= b && b < m)
						b += a[i], time += x[i] - las, las = x[i], moved = true, i ++;
					if(b >= m){
						if(x[i] - las + time > r)
							break;
						lef = i, rig = n;
						while(lef <= rig){
							int mid = lef + rig >> 1;
							if(x[mid] - las + time <= r) lef = mid + 1;
							else rig = mid - 1;
						}
						b += pre[rig] - pre[i - 1];
						break;
					}
					time += x[i] - las, las = x[i];
//					printf("\n*******************\n");
//					printf("** %d ** %d ** %d %d **\n", T, q, i, j);
//					printf("*******************\n\n");
					if(i > n || time > r)
						break;
					if(b >= m){
						if(las - x[j] + time > r)
							break;
						lef = 1, rig = j;
						while(lef <= rig){
							int mid = lef + rig >> 1;
							if(las - x[mid] + time <= r) rig = mid - 1;
							else lef = mid + 1;
						}
						b += pre[j] - pre[lef - 1];
						break;
					}
					while(j >= 1 && las - x[j] + time <= r && a[j] <= b && b < m)
						b += a[j], time += las - x[j], las = x[j], movedd = true, j --;
					if(b >= m){
						if(las - x[j] + time > r)
							break;
						lef = 1, rig = j;
						while(lef <= rig){
							int mid = lef + rig >> 1;
							if(las - x[mid] + time <= r) rig = mid - 1;
							else lef = mid + 1;
						}
						b += pre[j] - pre[lef - 1];
						break;
					}
					time += las - x[j], las = x[j];
					if(j < 1 || time > r || not (moved || movedd))
						break;
				}
			}
			printf("%lld%c", b, " \n"[not q]);
		}
//		printf("\n");
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
 5  6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/