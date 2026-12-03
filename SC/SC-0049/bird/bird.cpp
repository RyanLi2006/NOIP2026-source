#include<bits/stdc++.h>
using namespace std;
#define int long long
map<vector<int>,int> mp;
const int mod=1e9+7;
int ans=0;	
int n,p;
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
		{
			res*=a;
			res%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res;
}
void dfs(int u,vector<int> a)
{
	if(u==n+1)
	{
		int sum=0;	
		
		if(mp[a])
		{
			for(auto v:a)
			{
				sum+=v;
			}
			ans+=qpow(p,sum);
			ans%=mod;
		}
		
		return;
	}
	for(int i=0;i<=n;i++)
	{
		a.push_back(i);
		dfs(u+1,a);
		a.pop_back();
	} 
}
void bfs(vector<int> a)
{
	queue<vector<int>> q;
	mp[a]=1;
	q.push(a);
	while(!q.empty())
	{
		vector<int> a=q.front();
		q.pop();
	
		for(int i=1;i<=n;i++)
		{
			for(int l=1;l<=i;l++)
			{
				for(int r=i;r<=n;r++)
				{
					vector<int> b=a;
					for(int j=l;j<=r;j++)
					{
						b[j]=i;
					}
					if(!mp[b])
					{
						mp[b]=1;
						q.push(b);
					}
				}
			} 
		} 
	}
}
void solve()
{
	mp.clear();
	scanf("%lld%lld",&n,&p);	
	vector<int> a;
	a.push_back(0);
	for(int i=1;i<=n;i++)
	{
		int x;
		scanf("%lld",&x);
		a.push_back(x);
	}
	bfs(a);
	ans=0;
	a.clear();
	a.push_back(0);
	dfs(1,a);
	printf("%lld\n",ans);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		solve();
	}
	return 0;
}
/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/
/*
首先考虑什么样的序列是可达的
尝试考虑 $a_i=0$ 怎么去做
首先肯定是在一个连通块内，然后所有数都是有的
但是这个条件太弱了，貌似不是充要条件。
考虑有没有什么更好的条件，不然我就只能写暴力了
只有8分，难道是在复刻tree? 
好吗，我还会写 n\leq 16 AB性质 （被 
不对，我会写N<=16
不对，我不会写N<=16
 
*/