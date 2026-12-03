#include<cstdio>
#include<cmath>
#include<algorithm>
#include<cstring>
using namespace std;
long long c, T, n, q, a[500005], x[500005];
long long minb[500005], sum[500005];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	if(10 <= c && c <= 12){
		while(T--){
			long long n, q, maxn = 0;;
			scanf("%lld%lld", &n, &q);
			for(int i = 1; i <= n; i++){
				scanf("%lld", &a[i]);
				maxn = max(maxn, a[i]);
				sum[i] = sum[i - 1] + a[i];
			}
			for(int i = 1; i <= n; i++)scanf("%lld", &x[i]);
			while(q--){
				long long b, y, t;
				scanf("%lld%lld%lld", &b, &y, &t);
				long long l = upper_bound(x + 1, x + n + 1, y) - x, r = l - 1, ch = 1;
				if(y > x[n]){
					printf("%lld", b);
					if(q)printf(" ");
					continue;
				}
				while(t >= 0){
					if(ch == 1){
						if(b >= maxn){
							if(y + t >= x[n])printf("%lld", b + sum[n] - sum[r]);
							else{
								long long w = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
								printf("%lld", b + sum[w] - sum[r]);
							}
							break;
						}
						if(abs(x[r + 1] - y) > t){
							printf("%lld", b);
							break;
						}
						t -= abs(x[r + 1] - y);
						y = x[r + 1];
						if(a[r + 1] <= b){
							b += a[r + 1];
							r++;
							if(r == n){
								printf("%lld", b);
								break;
							}
						}
						else{
							ch = -1;
							if(a[l - 1] > b){
								printf("%lld", b);
								break;
							}
						}
					}
					else{
						if(b >= maxn){
							long long w = lower_bound(x + 1, x + n + 1, y - t) - x;
							printf("%lld", b + sum[l - 1] - sum[w - 1]);
							break;
						}
						if(abs(x[l - 1] - y) > t){
							printf("%lld", b);
							break;
						}
						t -= abs(x[l - 1] - y);
						y = x[l - 1];
						if(a[l - 1] <= b){
							b += a[l - 1];
							l--;
							if(l == 1){
								printf("%lld", b);
								break;
							}
						}
						else{
							ch = 1;
							if(a[r + 1] > b){
								printf("%lld", b);
								break;
							}
						}
					}
				}
				if(q)printf(" ");
			}
			printf("\n");
		}
		return 0;
	}
	if(15 <= c && c <= 17){
		while(T--){
			memset(minb, 0, sizeof minb);
			long long n, q;
			scanf("%lld%lld", &n, &q);
			for(int i = 1; i <= n; i++){
				scanf("%lld", &a[i]);
				sum[i] = sum[i - 1] + a[i];
				minb[i] = max(0ll + a[i] - sum[i - 1], minb[i - 1]);
				//printf("%d\n", minb[i]);
			}
			for(int i = 1; i <= n; i++)scanf("%lld", &x[i]);
			while(q--){
				long long b, y, t;
				scanf("%lld%lld%lld", &b, &y, &t);
				long long h = upper_bound(minb + 1, minb + n + 1, b) - minb - 1;
				long long w = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
				long long ans = min(h, w);
				printf("%lld", b + sum[ans]);
				if(q)printf(" ");
			}
			printf("\n");
		}
		return 0;
	}
	while(T--){
		long long n, q;
		scanf("%lld%lld", &n, &q);
		for(int i = 1; i <= n; i++){
			scanf("%lld", &a[i]);
			sum[i] = sum[i - 1] + a[i];
		}
		for(int i = 1; i <= n; i++)scanf("%lld", &x[i]);
		while(q--){
			long long b, y, t;
			scanf("%lld%lld%lld", &b, &y, &t);
			long long l = upper_bound(x + 1, x + n + 1, y) - x, r = l - 1, ch = 1;
			if(l > x[n]){
				printf("%lld ", b);
				continue;
			}
			while(t >= 0){
				if(ch == 1){
					if(abs(x[r + 1] - y) > t){
						printf("%lld ", b);
						break;
					}
					t -= abs(x[r + 1] - y);
					y = x[r + 1];
					if(a[r + 1] <= b){
						b += a[r + 1];
						r++;
						if(r == n){
							printf("%lld ", b);
							break;
						}
					}
					else{
						ch = -1;
						if(a[l - 1] > b){
							printf("%lld ", b);
							break;
						}
					}
				}
				else{
					if(abs(x[l - 1] - y) > t){
						printf("%lld ", b);
						break;
					}
					t -= abs(x[l - 1] - y);
					y = x[l - 1];
					if(a[l - 1] <= b){
						b += a[l - 1];
						l--;
						if(l == 1){
							printf("%lld ", b);
							break;
						}
					}
					else{
						ch = 1;
						if(a[r + 1] > b){
							printf("%lld ", b);
							break;
						}
					}
				}
			}
		}
		printf("\n");
	}
	return 0;
}
