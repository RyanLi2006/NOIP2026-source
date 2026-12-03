#include <cstdio>
#define method 1
#define isfileio 1
#define isdebug !isfileio && 0
#define filename "chord"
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
static unsigned t, a, b;
begin_proc
	scanf("%*u%u", &t);
	while (t--){
		scanf("%u%u", &a, &b);
		if (a > b){
			a ^= b;
			b ^= a;
			a ^= b;
		}
		if (!(b % a)){
			printf("%u\n", b);
			continue;
		}
		if (a + 1u == b){
			printf("%llu\n", (unsigned long long)a * b);
			continue;
		}
		unsigned d = b - a;
		unsigned j = (unsigned)__builtin_sqrt(b - a);
		if (a << 1u < b){
			for (unsigned i = a + 1u; i <= j; ++i){
				if (!(d % i)){
					printf("%u\n", i - a + b);
					d = 0u;
					break;
				}
			}
			if (!d){
				continue;
			}
			while (j){
				if (!(d % j) && d / j > a){
					printf("%u\n", d / j - a + b);
					break;
				}
				--j;
			}
			continue;
		}
		unsigned long long ans = ~0llu;
		for (unsigned i = 1u; i <= j; ++i){
			if (!(d % i)){
				unsigned k = d / i;
				unsigned cnt = (b + k - 1u) / k;
				unsigned long long res = (unsigned long long)(cnt - i) * cnt * k;
				if (res < ans){
					ans = res;
				}
			}
		}
		while (j){
			if (!(d % j)){
				unsigned cnt = (b + j - 1u) / j;
				unsigned long long res = (unsigned long long)(cnt - d / j) * cnt * j;
				if (res < ans){
					ans = res;
				}
			}
			--j;
		}
		printf("%llu\n", ans);
	}
end_proc
#endif
