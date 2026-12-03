#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = (l), i##KON = (r); i <= i##KON; ++i)
#define per(i, l, r) for(int i = (l), i##KON = (r); i >= i##KON; --i)
#define eb emplace_back
using namespace std;
using ll = long long;
constexpr ll N{5005}, P{1000000007};
ll tid, T, n, p, a[N], f[N], g[N], pw[N * N], ans, b[N], L[N], R[N], tb[N];
bool chk()
{
	rep(i, 1, n)
		L[i] = R[i] = i;
	rep(i, 1, n)
	{
		tb[i] = b[i];
		L[b[i]] = min<ll>(L[b[i]], i);
		R[b[i]] = max<ll>(R[b[i]], i);
	}//rep(i,1,n)cout<<b[i]<<" \n"[i==n];
	auto kon = [&](int i)
	{
		rep(j, L[i], R[i]) if(tb[j] != i && tb[j] != -1)
			return 0;
		rep(j, L[i], R[i])
			tb[j] = -1;
		return 1;
	};
	rep(i, 1, n * n)
	{
		rep(j, 1, n)
			kon(j);
	}
	// rep(i,1,n)cout<<b[i]<<" "<<tb[i]<<endl;cout<<endl;
	rep(i, 1, n) if(tb[i] != -1 && tb[i] != a[i])
		return 0;
	ll cur = 1;
	rep(i, 1, n)
		cur = cur * pw[b[i]] % P;
	return cur;
}
void dfs(int x)
{
	if(x == n + 1)
	{
		ans += chk();
		return;
	}
	rep(i, 0, n)
	{
		b[x] = i;
		dfs(x + 1);
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for(cin >> tid >> T; T--;)
	{
		cin >> n >> p;
		pw[0] = 1;
		rep(i, 1, n * n)
			pw[i] = pw[i - 1] * p % P;
		rep(i, 1, n)
			cin >> a[i];
		if(n <= 6)
		{
			ans = 0;
			dfs(1);
			cout << ans << "\n";
			continue;
		}
		f[0] = g[0] = 1;
		rep(i, 1, n)
		{
			f[i] = 0;
			rep(j, 1, i)
				(f[i] += f[j - 1] * f[i - j] % P * pw[j * (i - j)] % P * pw[i]) %= P;
			rep(j, 1, i - 1)
				(f[i] += f[i - 1] * pw[j]) %= P;
		}
		rep(i, 1, n)
		{
			g[i] = f[i];
			rep(j, 1, i)
				(g[i] += g[j - 1] * f[i - j] % P * pw[j * (i - j)]) %= P;
		}
		cout << g[n] << "\n";
	}
	return 0;
}