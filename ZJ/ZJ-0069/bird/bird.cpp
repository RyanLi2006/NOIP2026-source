#include <bits/stdc++.h>
#define int long long
using namespace std;
const unsigned int m = 11451;
const int mod = 1e9+7;
unordered_map <unsigned int,bool> mp;
unsigned int pmw[5001];

struct Pr
{
	int first;
	int second;	
};
int a[5001];
int b[5001];
int ans = 0;
int n,p;

int pw(int x,int y)
{
	int c = 1;
	while(y)
	{
		if(y&1)
		{
			c = (c*x)%mod;
		}
		x = (x*x)%mod;
		y >>= 1;
	}
	return c;
}

void print(int t)
{
	for(int i = 1;i <= t;i++)
	{
		printf("%lld ",b[i]);
	}
	printf("\n");
}

void dfs(int t,vector <Pr> qu,int top,int lst,unsigned int hsh)
{
//	printf("%lld\n",t);
	
	while(top > 0&&qu[top-1].first < t)
	{
		top--;
	}
	if(t > n)
	{
		if(mp[hsh] == true)
		{
			return;
		}
		mp[hsh] = true;
		int tsum = 0;
		for(int i = 1;i <= n;i++)
		{
			tsum += b[i];
		}
		ans += pw(p,tsum);
		ans %= mod;
		
//		print(n);
		
		return;
	}
	
//	printf("%lld\n",top);
	
	if(top == 1)
	{
		b[t] = a[t];
		
//		print();
		
		dfs(t+1,qu,top,t+1,hsh+(b[t]+1)*pmw[t-1]);
	}
	
//	if(t == 1)
//	{
//		for(int i = 0;i < top;i++)
//		{
//			printf("%lld,%lld ",qu[i].first,qu[i].second);
//		}
//		printf("\n");
//	}
	
	for(int i = max(lst,qu[top-1].second+1);i <= t;i++)
	{
		b[t] = i;
		
//		print(t);
		
		dfs(t+1,qu,top,lst,hsh+(b[t]+1)*pmw[t-1]);
	}
	vector <Pr> nxt;
	int ntop;
	for(int i = max(lst,t+1);i <= n;i++)
	{
		b[t] = i;
		nxt = qu;
		ntop = top;
		while(ntop > 0&&i >= nxt[ntop-1].first)
		{
			ntop--;
		}
		if(ntop == nxt.size())
		{
			nxt.push_back({0,0});
		}
		nxt[ntop++] = {i,t};
		
//		print();
		
		dfs(t+1,nxt,ntop,lst,hsh+(b[t]+1)*pmw[t-1]);
	}
}

void lll()
{
	mp.clear();
	scanf("%lld %lld",&n,&p);
	for(int i = 1;i <= n;i++)
	{
		scanf("%lld",&a[i]);
	}
	vector <Pr> gm;
	gm.clear();
	gm.push_back({n+1,0});
	ans = 0;
	
//	print();
	
	dfs(1,gm,1,0,0);
	printf("%lld\n",ans);
}

#undef int
int main()
{
#define int long long
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	pmw[0] = 1;
	for(int i = 1;i <= 5000;i++)
	{
		pmw[i] = pmw[i-1]*m;
	}
	int c,t;
	scanf("%lld %lld",&c,&t);
	while(t--)
	{
		lll();
	}
	return 0;
}
/*
0 1
1 2
0
*/
