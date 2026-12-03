#include<bits/stdc++.h>

using namespace std;

#define int long long
#define mem(a,b) memset(a,b,sizeof(a))
#define pii pair<int,int>

const int N = 5015,mod = 1e9+7;
int n,p,arr[N];
#define ull unsigned long long

struct node{
	int x,l,r;
};
int final;

inline int qpow(int a,int p)
{
	int ans = 1;
	for(int b= p;b;b>>=1)
	{
		if(b&1)ans = ans*a%mod;
		a = a*a%mod;
	}
	return ans;
}

namespace SOL1{
	
	bool flg[20];
	int lf[20],rg[20];
	int w[20],tmp[20];
	unordered_map<ull,int> ump;
	
	void dfs(int dep)
	{
		if(dep == n+1)
		{
			vector<node> vec;
			vec.push_back({0,0,0});
			for(int i = 1;i<=n;i++)
			{
				if(flg[i])vec.push_back({i,lf[i],rg[i]});
			}
			int siz = vec.size()-1;
			for(int i = 1;i<=siz;i++)w[i] = i;
			for(int i = 1;i<=n;i++)tmp[i] = arr[i];
			do{
				for(int i = 1;i<=siz;i++)
				{
					int px = vec[w[i]].x,pl = vec[w[i]].l,pr = vec[w[i]].r;
					for(int j = pl;j<=pr;j++)
					{
						tmp[j] = px;
					}
				}
				ull v = 0,base = 131;
				int sum = 0;
				for(int i=1;i<=n;i++)
				{
					sum += tmp[i];
					v = v*base+tmp[i];
					base = base*131;
				}
				if(!ump[v])
				{
					ump[v] = 1;
					final += qpow(p,sum);
					final %= mod;
//					for(int i = 1;i<=n;i++)
//					{
//						cout<<tmp[i]<<' ';
//					}
//					cout<<endl;
				}
				
			}while(next_permutation(w+1,w+1+siz));
			
			return ;
		}
		
		flg[dep] = 0;
		dfs(dep+1);
		flg[dep] = 1;
		for(int l = 1;l<=dep;l++)
		{
			for(int r = dep;r<=n;r++)
			{
				lf[dep] = l,rg[dep] = r;
				dfs(dep+1);
			}
		}
	}
	
	inline void solve()
	{
		final = 0;
		dfs(1);
		cout<<final<<'\n';
	}
}

namespace SOL2{
	
	int now[20];
	
	void dfs(int dep)
	{
		if(dep == n+1)
		{
			for(int i = 1;i<=n;i++)if(arr[i] != 0 && now[i] == 0)return;
			bool flg = 1;
			for(int i = 1;i<=n;i++)
			{
				if(arr[i] == now[i])continue;
				if(now[i] < i)
				{
					for(int j = now[i];j<i;j++)
					{
						if(now[j] >= i || now[j] == 0)flg = 0;
					}
				}
				else if(now[i] > i)
				{
					for(int j = i+1;j<=now[i];j++)
					{
						if(now[j] <= i)flg = 0;
					}
				}
			}
			if(flg)
			{
				int sum = 0;
				for(int i = 1;i<=n;i++)
				{
//					cout<<now[i]<<' ';
					sum += now[i];
				}
//				cout<<endl;
				final += qpow(p,sum);
				final %= mod;
			}
			return ;
		}
		for(int i = 0;i<=n;i++)
		{
			now[dep] = i;
			dfs(dep+1);
		}
	}
	
	void solve()
	{
		final = 0;
		dfs(1);
		cout<<final<<'\n';
	}
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
#ifndef DEBUG
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
#else
	
#endif
	
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i = 1;i<=n;i++)cin>>arr[i];
		if(c <= 1)SOL1::solve();
		else if(c <= 2)SOL2::solve();
//		SOL2::solve();
	}
	
	return 0;
}
/*
开始思考
暴力是好做的。
对于性质a_i == i和a_i == 0
非法的方案是
b_i != i && b_b_i == i

这题显然是O(n^2)dp状物
设dp[i][sum]表示前i个b_i总和为sum的方案数
不会
考虑状压
枚举一个点是否被替换
f[i][j][sum]


upd 骗你的暴力也不好做
*/