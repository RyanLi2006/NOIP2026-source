#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef unsigned long long ULL;
typedef pair<LL, LL> PII;
const LL N = 5010, mod = 1e9 + 7;
const ULL P = 13131, M = 998244353;

LL n, p, a[N];
map<ULL, bool> st;
LL res;

ULL get()
{
	ULL h = 0;
	for (LL i = 1; i <= n; i ++ ) h = (h * P % M + a[i]) % M;
	return h;
}

LL gets()
{
	LL sum = 0;
	for (LL i = 1; i <= n; i ++ ) sum += a[i];
	return sum;
}

LL qmi(LL a, LL b)
{
	LL res = 1;
	while (b)
	{
		if (b & 1) res = res * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return res;
}

void dfs()
{
	ULL now = get();
	if (st[now]) return;
	st[now] = true, res = (res + qmi(p, gets())) % mod;
	for (LL i = 1; i <= n; i ++ )
		for (LL l = 1; l <= i; l ++ )
			for (LL r = i; r <= n; r ++ )
			{
				LL t[20];
				for (LL j = l; j <= r; j ++ ) t[j] = a[j], a[j] = i;
				dfs();
				for (LL j = l; j <= r; j ++ ) a[j] = t[j];
			}
}

void solve()
{
	scanf("%lld%lld", &n, &p); st.clear();
	for (LL i = 1; i <= n; i ++ ) scanf("%lld", &a[i]);
	res = 0; dfs();
	printf("%lld\n", res);
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	LL C, T; scanf("%lld%lld", &C, &T);
	while (T -- ) solve();
	return 0;
}
