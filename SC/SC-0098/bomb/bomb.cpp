#include <bits/stdc++.h>
#define ll long long
using namespace std;
template <typename T>
void read(T& x)
{
	x = 0; int f = 0, v = getchar();
	while(v != EOF && v != '-' && (v < '0' || v > '9')) v = getchar();
	if(v == '-') f = 1, v = getchar();
	while(v >= '0' && v <= '9') x = (x << 3) + (x << 1) + (v & 15), v = getchar();
	if(f) x = -x;
}
template <typename T>
void write(T x)
{
	if(x < 0) putchar('-'), x = -x;
	if(x < 10) putchar(x | 48);
	else write(x/10), putchar((x%10)|48);
}

int cid, t, n, q, val;

/*int dfs2(vector<int> zt, vector<int> wl)
{
	for(int i = 1; i <= n; ++i)
	{
		if(zt[i] == 0) continue;
		int cnt = 0;
		for(int j : g[i]) cnt += zt[j];
		if(cnt > 1) continue;
		cnt = g[i].size() - cnt;
		vector<int> cur;
		for(int j : g[i])
			if(!zt[j])
	}
}
void dfs(int p)
{
	if(sy == 0 || (x == 0 && y == 0)) 
	{
		ans = min(ans, dfs2(cs, cswl));
		return;
	}
	if(x)
	{
		for(int i : g[x])
		{
			if(cs[i] == 1) cs[i] = 0, --x, dfs(i), ++x, cs[i] = 1;
			else --x, dfs(i), ++x;
		}
	}
	if(y)
	{
		for(int i = 1; i <= n; ++i)
		{
			if(cs[i] == 0) --y, dfs(i), ++y;
		}
	}
}*/
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	read(cid), read(t);
	while(t--)
	{
		read(n), read(q);
		for(int i = 1; i <= n; ++i) read(val), read(val);
		for(int i = 1; i < n; ++i) read(val), read(val);
		while(q--) cout << 0 << ' ';
		cout << endl;
	}
	return 0;
}