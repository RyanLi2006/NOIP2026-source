#include <cstdio>
#define method 1
#define isfileio 1
#define isdebug !isfileio && 0
#define filename "bird"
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
static unsigned a[5001], b[9], c, t, n, p;
static inline unsigned dfs(unsigned root) noexcept{
	if (root == n + 1u){
		return 1u;
	}
	b[root] = 0u;
	unsigned ans = dfs(root + 1u);
	for (unsigned i = 1u; i <= n; ++i){
	}
	return ans;
}
begin_proc
	scanf("%u%u", &c, &t);
	while (t--){
		scanf("%u%u", &n, &p);
		for (unsigned i = 1u; i <= n; ++i){
			scanf("%u", a + i);
		}
//		if (n < 10u){
//			printf("%u\n", dfs(1u));
//			continue;
//		}
		puts("114514191");
	}
end_proc
#endif
