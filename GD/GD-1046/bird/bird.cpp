#include<bits/stdc++.h>
using namespace std;
using u32 = unsigned int;
using u64 = unsigned long long;
constexpr u32 MOD = 1000000007;
int test_id,t,n;
u32 p;
int a[5007];
namespace brute_force
{
	u32 pw[37];
	int encode(int* pt)
	{
		int ret = 0;
		for(int i=1;i<=n;i++)
			ret = ret * (n + 1) + pt[i];
		return ret;
	}
	int b[7];
	int c[7];
	void decode(int code)
	{
		for(int i=n;i>=1;i--)
		{
			b[i] = code % (n + 1);
			code /= n + 1;
		}
	}
	bitset<117649> vis;
	vector<int> stk;
	u32 solve()
	{
		vis.reset();
		pw[0] = 1;
		for(int i=1;i<=n*n;i++)
			pw[i] = (u64)pw[i-1] * p % MOD;
		int s = encode(a); 
		stk.emplace_back(s);
		vis[s] = true;
		u32 ans = 0;
		while(!stk.empty())
		{
			int u = stk.back();
			stk.pop_back();
			decode(u);
			s = accumulate(b+1,b+n+1,0);
			ans = (ans + pw[s]) % MOD;
			for(int l=1;l<=n;l++)
				for(int r=l;r<=n;r++)
				{
					copy(b+l,b+r+1,c+l);
					for(int x=l;x<=r;x++)
					{
						fill(b+l,b+r+1,x);
						int v = encode(b);
						if(!vis[v])
						{
							vis[v] = true;
							stk.emplace_back(v);
						}
					}
					copy(c+l,c+r+1,b+l);
				}
		}
		return ans;
	}
};
signed main()
{
	cin.tie(nullptr);
	cout.tie(nullptr);
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>test_id>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		cout<<brute_force::solve()<<'\n'; 
	}
}

