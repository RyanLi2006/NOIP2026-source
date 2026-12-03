#include<bits/stdc++.h>
using namespace std;
#define int long long
#define intt __int128
#define endl '\n'

inline int read()
{
	int x = 0,f = 1;
	char ch = getchar();
	while('0'>ch||ch>'9')
	{
		if(ch=='-')
		{
			f = -1;
		}
		ch = getchar();
	}
	while('0'<=ch&&ch<='9')
	{
		x = (x<<3) + (x<<1) + ch - '0';
		ch = getchar();
	}
	return x * f;
}

const int inf = 1e18,mod = 1e9 + 7;

int n,m,ans;
set<vector<int>> st;

inline int power(int x,int y)
{
	int ans = 1;
	while(y)
	{
		if(y&1)
		{
			ans = ans * x % mod;
		}
		x = x * x % mod,y >>= 1;
	}
	return ans;
}

inline void dfs(vector<int> f)
{
	if(st.find(f)!=st.end())
	{
		return ;
	}
	int cnt = 0;
	for(int i = 0;i<n;i++)
	{
		cnt += f[i];
	}
	ans = (ans + power(m,cnt)) % mod; 
	st.insert(f);
	for(int i = 1;i<=n;i++)
	{
		for(int l = 1;l<=i;l++)
		{
			for(int r = i;r<=n;r++)
			{
				vector<int> g = f;
				for(int it = l;it<=r;it++)
				{
					g[it-1] = i;
				}
				dfs(g);
			}
		}
	}
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	for(int id = read(),T = read();T;T--)
	{
		n = read(),m = read();vector<int> f(n,0);
		for(int i = 0;i<n;i++)
		{
			f[i] = read();
		}
		dfs(f);
		cout<<ans<<endl;st.clear(),ans = 0;
	}
	return 0;
}

