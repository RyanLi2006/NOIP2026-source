#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5005, mod = 1e9 + 7;

inline int ksm(int x, int y)
{
	int res = 1;
	while(y)
	{
		if(y & 1) res = res * x % mod;
		y >>= 1, x = x * x % mod;
	}
	return res; 
}

int c, t, n, p, a[N], ans;
map<int, int> mp;
int pw[5001 * 5001];

inline void cadd(int &x, int y)
{
	x = (x + y) % mod;
}

int geths(vector<int> vec)
{
	int res = 0;
	for(auto x : vec)
	{
		res = res * 10 + x;
	}
	return res;
}

bool check(int l, int r, int x)
{
	if(l == r && a[l] == x) return 0;
	if(a[l] == x && l != x) return 0;
	if(a[r] == x && r != x) return 0;
	return 1;
}

//int cnt[5005 * 5005];

void dfs(vector<int> vec)
{
	int hs = geths(vec);
	if(mp[hs]) return;
	mp[hs] = 1;
	
	int s = 0;
	for(auto x : vec) s += x;
	cadd(ans, pw[s]);
//	cnt[s]++;
	
//	for(auto x : vec) cout <<x << ' ';
//	cout << '\n';
	
	for(int i = 0; i < n; i++)
	{
		for(int l = 0; l <= i; l++)
		for(int r = i; r < n; r++)
		{
//			if(!check(l, r, i + 1)) continue;
			vector<int> nv = vec;
			for(int j = l; j <= r; j++) nv[j] = i + 1;
			dfs(nv);
		}
	} 
	
	return;
}

int b[N], ans2, cnts[N];

void dfs2(int x, int s, int mx)
{
	if(x == n + 1)
	{
		ans2 += pw[s]; ans2 %= mod;
		return;
	}
	for(int i = x - 1; i >= 1; i--) // b[x] = i
	{
		if(b[i] >= x) break;
		b[x] = i, dfs2(x + 1, s + i, max(mx, i));
	}	
	for(int i = x; i <= n; i++)
		b[x] = i, dfs2(x + 1, s + i, max(mx, i));
	return;
}

//int F[17][1 << 16];
//vector<int> vp[1 << 16];
//
//void dfss(int x, int s, int c)
//{
//	if(x == n + 1)
//	{
//		vp[s].push_back(c);
//		return;
//	}
//	dfss(x + 1, s, c);
//	if((s >> x - 1) & 1)
//		dfss(x + 1, s, c + (1 << x - 1));
//	return;
//}

void solve()
{
	mp.clear(); ans = 0;
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	pw[0] = 1;
	for(int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
	
//	for(int i = 0; i <= n; i++)
//	for(int j = 0; j <= n * i; j++) f[i][j] = 0;
	ans2 = 0;
	vector<int> vec;
	for(int i = 1; i <= n; i++) vec.push_back(a[i]);
	dfs(vec);
	
//	for(int i = 0; i < (1 << n); i++) vp[i].clear(), dfss(1, i, 0);
//	
//	for(int i = 1; i < (1 << n); i++) F[0][i] = F[1][i] = 0;
//	F[0][0] = 1;
	
//	for(int x = 1; x <= n; x++)
//	{
//		for(int s = 0; s < (1 << n); s++)
//		{
//			for(auto s2 : vp[s]) // x 填入的位置集合 s2
//			{
//				int ls = s ^ s2;
//				
//				for(int i = 1; i <= n; i++)
//					if((s2 >> i - 1) & 1)
//			}
//		}
//	}
	
//	for(int i = 1; i <= n; i++)
//	{
//		for(int j = 1; j <= i; j++)
//		for(int s = 0; s <= i; s++)
//		{
//			int len = i - j + 1;
////			f[i]
//			// [j, i]
//		}
//	}
//	
//	dfs2(1, 0, 0);
//	cout << ans2 << ' ';
	cout << ans << '\n';
//	for(int i = 0; i <= n * n; i++) cout << cnt[i] << ' ', cnt[i] = 0;
//	cout <<'\n';
//	cout << '\n';
	return;
}



signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}

/*
0 3
2 1
0 0
3 1
0 0 0
4 1
0 0 0 0


0 5
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5
6 1
1 2 3 4 5 6 
*/

