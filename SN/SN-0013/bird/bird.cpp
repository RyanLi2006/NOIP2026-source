#include<bits/stdc++.h>
#define fir first
#define sec second
#define mkp make_pair
#define ll long long
using namespace std;
int byx, aqx;

const int mod = 1000000007;

int n, p, A[25], B[25];
int ANS[310];
set<int> st, emp;
int pw(int x, int y)
{
	int res = 1;
	while (y)
	{
		if (y & 1) res = 1ll * res * x % mod;
		x = 1ll * x * x % mod; y >>= 1;
	}
	return res;
}
int cal()
{
	int tt = 0;
	for (int i = 1;i <= n;i++) tt += A[i];
	return tt;
}
int has()
{
	int tt = 0;
	for (int i = 1;i <= n;i++) tt = tt * (n + 1) + A[i];
	return tt;
}
void dfs()
{
	int h = has();
	if (st.find(h) != st.end()) return;
	st.insert(h); ANS[cal()]++;
	int T[25] = {}; memcpy(T, A, sizeof(T));
	for (int l = 1;l <= n;l++) for (int r = l;r <= n;r++) for (int i = l;i <= r;i++)
	{
		for (int j = l;j <= r;j++) A[j] = i;
		dfs();
		memcpy(A, T, sizeof(A));
	}
}
void init()
{
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
}
void wangzqh()
{
	memset(ANS, 0, sizeof(ANS));
	st = emp; cin >> n >> p;
	for (int i = 1;i <= n;i++) cin >> A[i];
	dfs(); int ans = 0;
	for (int i = 0;i <= n * n;i++) ans = (ans + 1ll * ANS[i] * pw(p, i)) % mod;
	cout << ans << "\n";
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	init();
	cin >> byx >> aqx;
	while (aqx--) wangzqh();
	return 0;
}
