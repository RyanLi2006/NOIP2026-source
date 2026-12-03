#include<cstdio>
#include<algorithm>
#include<vector>
#include<set>
#include<utility>
const int MAXN = 5010;
const int mod = 1e9 + 7;
int c, T;
int n, p, a[MAXN];
std::set<std::pair<std::vector<int>, int>> st;
int quick_pow(int x, int y)
{
	int res = 1;
	for(; y; y >>= 1, x = 1ll * x * x % mod) if(y & 1) res = 1ll * res * x % mod; 
	return res;
}
void dfs(std::vector<int> v, int k)
{
	if(k == n)
	{
		int sum = 0;
		for(int j : v) sum += j;
		st.insert({v, sum});
		return ;
	}
	std::vector<int> tmp = v;
	for(int i = 1; i <= n; ++ i)
		for(int l = 1; l <= i; ++ l)
			for(int r = i; r <= n; ++ r)
			{
				for(int j = l; j <= r; ++ j) v[j - 1] = i;
				dfs(v, k + 1);
				v = tmp;
			}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T --)
	{
		st.clear();
		scanf("%d%d", &n, &p);
		for(int i = 1; i <= n; ++ i) scanf("%d", &a[i]);
		std::vector<int> v;
		for(int j = 1; j <= n; ++ j) v.push_back(a[j]);
		dfs(v, 0);
		int sum = 0;
		for(int j : v) sum += j;
		st.insert({v, sum});
		int ans = 0;
//		for(auto cur: st)
//		{
//			auto vec = cur.first;
//			for(int j :vec) printf("%d ", j);
//			puts("");
//			printf("%d\n", cur.second);
//			puts("");
//		}
		for(auto cur : st) (ans += quick_pow(p, cur.second)) %= mod;
		printf("%d\n", ans);
	} 
	return 0;
}
