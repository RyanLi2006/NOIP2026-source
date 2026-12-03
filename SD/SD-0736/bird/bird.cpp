# include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
# define int long long 
# define lc (u << 1)
# define rc (u << 1 | 1)
# define fi first
# define se second
const int N = 5005, mod = 1e9 + 7;

int Cas;
int n, p;
int a[N];
int quick_pow (int a, int b = mod - 2)
{
	int ans = 1;
	while (b)
	{
		if (b & 1)
			ans = ans * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return ans;
}
struct node
{
	int l, r, w;
} b[N]; int tot;
int c[N];
ull gethsh ()
{
	ull hsh = 0;
	for (int i = 1; i <= n; i ++ )
		hsh = hsh * 1331 + c[i];
	return hsh;
}
void solve ()
{
	cin >> n >> p;
	for (int i = 1; i <= n; i ++ )
		cin >> a[i];
	tot = 0;
	for (int x = 1; x <= n; x ++ )
	{
		for (int l = 1; l <= x; l ++ )
		{
			for (int r = x; r <= n; r ++ )
				b[ ++ tot] = {l, r, x};
		}
	}
	unordered_map <ull, int> mp, cnt;
	int ans = 0;
	for (int s = 0; s < (1 << tot); s ++ )
	{
		for (int i = 1; i <= n; i ++ )
			c[i] = a[i];
		vector <int> vec;
		for (int i = 1; i <= tot; i ++ )
		{
			if (!(s >> (i - 1) & 1))
				continue;
			vec.push_back (i);
		}
		do
		{
			for (int i : vec)
			{
				for (int j = b[i].l; j <= b[i].r; j ++ )
					c[j] = b[i].w;
			}
			ull t = gethsh ();
			if (!mp[t])
			{
				int sum = 0;
				for (int j = 1; j <= n; j ++ )
					sum = (sum + c[j]) % (mod - 1);
				cnt[sum] ++ ;
				ans = (ans + quick_pow (p, sum)) % mod;
				mp[t] = 1;
			}
		} while (next_permutation (vec.begin (), vec.end ()));
	}
	cout << ans << endl;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

25

*/
signed main ()
{
	ios::sync_with_stdio (0); cin.tie (0); cout.tie (0);
	freopen ("bird.in", "r", stdin); freopen ("bird.out", "w", stdout); 
	int T; cin >> Cas >> T;
	while (T -- )
		solve ();
	return 0;
}
