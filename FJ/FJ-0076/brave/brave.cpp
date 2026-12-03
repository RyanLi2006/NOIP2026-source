#include <cstdio>
#define method 2
#define isfileio 1
#define isdebug !isfileio && 0
#define filename "brave"
#define begin_main int main() noexcept{
#define exit_main return 0
#define end_main }
#if isfileio
#define begin_proc begin_main freopen(filename ".in", "r", stdin); freopen(filename ".out", "w", stdout);
#define exit_proc fclose(stdin); fclose(stdout); exit_main
#else
#define begin_proc begin_main
#define exit_proc exit_main
#endif
#define end_proc exit_proc; end_main
#if method == 1
static unsigned a[500001], x[500001];
static unsigned long long r;
static unsigned c, t, n, q, b, y;
static int inputx;
begin_proc
	scanf("%u%u", &c, &t);
	while (t--){
		scanf("%u%u", &n, &q);
		for (unsigned i = 0u; i < n; ++i){
			scanf("%u", a + i);
		}
		for (unsigned i = 0u; i < n; ++i){
			scanf("%u", &inputx);
			x[i] = (unsigned)(inputx + 1000000000);
		}
		while (q--){
			scanf("%u%d%llu", &b, &inputx, &r);
			y = (unsigned)(inputx + 1000000000);
			if (x[n - 1u] < y){
				printf("%u ", b);
				continue;
			}
			unsigned l = 0u, rr = n - 1u;
			while (l < rr){
				unsigned m = l + rr >> 1u;
				if (x[m] < y){
					l = m + 1u;
				}
				else{
					rr = m;
				}
			}
			if (x[l] - y > r){
				printf("%u ", b);
				continue;
			}
			r -= x[l] - y;
			y = l;
			unsigned long long ans = b;
			unsigned direction = 1u;
			if (b >= a[l]){
				ans += a[l];
				++rr;
			}
			else{
				direction = 2u;
			}
			--l;
			while (r){
				if (direction & 1u){
					if (rr == n){
						break;
					}
					if (x[rr] - x[y] > r){
						break;
					}
					r -= x[rr] - x[y];
					y = rr;
					if (ans >= a[rr]){
						ans += a[rr];
						++rr;
						direction = 1u;
					}
					else if(direction & 2u){
						break;
					}
					else{
						direction = 2u;
					}
				}
				else{
					if (!~l){
						break;
					}
					if (x[y] - x[l] > r){
						break;
					}
					r -= x[y] - x[l];
					y = l;
					if (ans >= a[l]){
						ans += a[l];
						--l;
						direction = 0u;
					}
					else if(direction & 2u){
						break;
					}
					else{
						direction = 3u;
					}
				}
			}
			printf("%llu ", ans);
		}
		putchar(10);
	}
end_proc
#elif method == 2
static unsigned long long s[500001];
static unsigned a[500001], x[500001], seel[500001], seer[500001], stack[500001];
static unsigned long long r;
static unsigned c, t, n, q, b, y;
static int inputx;
begin_proc
	scanf("%u%u", &c, &t);
	while (t--){
		scanf("%u%u", &n, &q);
		b = 0u;
		for (unsigned i = 0u; i < n; ++i){
			scanf("%u", a + i);
			s[i + 1u] = s[i] + a[i];
			while (b && a[stack[b]] <= a[i]){
				--b;
			}
			seel[i] = b ? stack[b] : ~0u;
			stack[++b] = i;
		}
		for (unsigned i = 1u; i < n; ++i){
			while (~seel[i]){
				if (s[i + 1u] - s[seel[i] + 1u] + a[i] < a[seel[i]]){
					break;
				}
				seel[i] = seel[seel[i]];
			}
		}
		b = 0u;
		for (unsigned i = n; i; ){
			--i;
			while (b && a[stack[b]] <= a[i]){
				--b;
			}
			seer[i] = b ? stack[b] : n;
			stack[++b] = i;
		}
		for (unsigned i = n; i; ){
			--i;
			while (seer[i] ^ n){
				if (s[seer[i]] - s[i] + a[i] < a[seer[i]]){
					break;
				}
				seer[i] = seer[seer[i]];
			}
		}
		for (unsigned i = 0u; i < n; ++i){
			scanf("%u", &inputx);
			x[i] = (unsigned)(inputx + 1000000000);
		}
		while (q--){
			scanf("%u%d%llu", &b, &inputx, &r);
			y = (unsigned)(inputx + 1000000000);
			if (x[n - 1u] < y){
				printf("%u ", b);
				continue;
			}
			unsigned l = 0u, rr = n - 1u;
			while (l < rr){
				unsigned m = l + rr >> 1u;
				if (x[m] < y){
					l = m + 1u;
				}
				else{
					rr = m;
				}
			}
			if (x[rr] - y > r){
				printf("%u ", b);
				continue;
			}
			r -= x[rr] - y;
			unsigned long long ans = b;
			if (b >= a[rr]){
				y = rr;
				do{
					rr = seer[rr];
				}while(rr ^ n && a[rr] <= s[rr] - s[l] + b);
				if (rr == n || x[rr] - x[y] > r){
					while (y < rr){
						unsigned m = y + rr >> 1u;
						if (x[m] - x[l] <= r){
							y = m + 1u;
						}
						else{
							rr = m;
						}
					}
					printf("%llu ", s[y] - s[l] + b);
					continue;
				}
				ans = s[rr] - s[l] + b;
				r -= x[rr] - x[l];
			}
			--l;
			while (r){
				if (!~l){
					break;
				}
				if (x[rr] - x[l] > r){
					break;
				}
				r -= x[rr] - x[l];
				if (ans >= a[l]){
					y = l;
					do{
						l = seel[l];
					}while(~l && a[l] <= s[rr] - s[l + 1u] + b);
					if (!~l || x[y] - x[l] > r){
						unsigned ll = y;
						++l;
						while (l < y){
							unsigned m = l + y >> 1u;
							if (x[ll] - x[m] <= r){
								y = m;
							}
							else{
								l = m + 1u;
							}
						}
						l = y - 1u;
						break;
					}
					ans = s[rr] - s[l + 1u] + b;
					r -= x[y] - x[l];
				}
				else break;
				if (rr == n){
					break;
				}
				if (x[rr] - x[l] > r){
					break;
				}
				r -= x[rr] - x[l];
				if (ans >= a[rr]){
					y = rr;
					do{
						rr = seer[rr];
					}while(rr ^ n && a[rr] <= s[rr] - s[l + 1u] + b);
					if (rr == n || x[rr] - x[y] > r){
						unsigned ll = y;
						while (y < rr){
							unsigned m = y + rr >> 1u;
							if (x[m] - x[ll] <= r){
								y = m + 1u;
							}
							else{
								rr = m;
							}
						}
						rr = y;
						break;
					}
					ans = s[rr] - s[l + 1u] + b;
					r -= x[rr] - x[y];
				}
				else break;
			}
			printf("%llu ", s[rr] - s[l + 1u] + b);
		}
		putchar(10);
	}
end_proc
#endif
