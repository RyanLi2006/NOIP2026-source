#include<bits/stdc++.h>
#ifdef __linux__
#define getchar getchar_unlocked
#define putchar putchar_unlocked
#endif
#define int long long
#define code using
#define by namespace
#define plh std
code by plh;
namespace fastio
{
	inline int read()
	{
		int z=0,f=1;
		char c=getchar();
		if(c==EOF)
		{
			exit(0);
		}
		while(c<'0'||c>'9')
		{
			if(c=='-')
			{
				f=-1;
			}
			c=getchar();
		}
		while(c>='0'&&c<='9')
		{
			z=z*10+c-'0';
			c=getchar();
		}
		return z*f;
	}
	inline void write(int x)
	{
		if(x<0)
		{
			putchar('-');
			x=-x;
		}
		static int top=0,stk[106];
		while(x)
		{
			stk[++top]=x%10;
			x/=10;
		}
		if(!top)
		{
			stk[++top]=0;
		}
		while(top)
		{
			putchar(char(stk[top--]+'0'));
		}
	}
	inline void read(int *st,int *ed)
	{
		for(;st!=ed;st++)
		{
			(*st)=read();
		}
	}
	inline void write(int *st,int *ed,char c)
	{
		for(;st!=ed;st++)
		{
			write(*st);
			putchar(c);
		}
	}
}
using namespace fastio;
const int N=2e5+6;
struct bomb{
	int x,y;
}a[N];
int n,q,d[N],w[N],b[N];
vector<int>v[N];
int calc()
{
	for(int i=1;i<=n;i++)
	{
		d[i]=0;
		w[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		if(b[i])
		{
			continue;
		}
		for(auto j:v[i])
		{
			if(!b[j])
			{
				d[i]++;
			}
		}
	}
	queue<int>q;
	for(int i=1;i<=n;i++)
	{
		if(!b[i]&&d[i]<=1)
		{
			q.push(i);
		}
	}
	while(!q.empty())
	{
		int u=q.front();
		q.pop();
		int mx=0,mxx=0;
		for(auto i:v[u])
		{
			if(b[i])
			{
				continue;
			}
			if(w[i]>mx)
			{
				mxx=mx;
				mx=w[i];
			}
			else if(w[i]>mxx)
			{
				mxx=w[i];
			}
		}
		w[u]=min(a[u].x+mx+mxx,a[u].y);
		for(auto i:v[u])
		{
			if(b[i]||w[i])
			{
				continue;
			}
			d[i]--;
			if(d[i]<=1)
			{
				q.push(i);
			}
		}
	}
	return *max_element(w+1,w+n+1);
}
int dfs(int x,int mv,int jp)
{
	b[x]++;
	if(!mv&&!jp)
	{
		int t=calc();
		b[x]--;
		return t;
	}
	int mn=1e18;
	if(mv)
	{
		for(auto i:v[x])
		{
			mn=min(mn,dfs(i,mv-1,jp));
		}
	}
	if(jp)
	{
		for(int i=1;i<=n;i++)
		{
			if(b[i])
			{
				mn=min(mn,dfs(i,mv,jp-1));
			}
		}
	}
	b[x]--;
	return mn;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C=read(),T=read();
	while(T--)
	{
		n=read(),q=read();
		for(int i=1;i<=n;i++)
		{
			a[i].x=read(),a[i].y=read();
		}
		for(int i=1,x,y;i<n;i++)
		{
			x=read(),y=read();
			v[x].push_back(y);
			v[y].push_back(x);
		}
		while(q--)
		{
			int x=read(),y=read();
			int ans=1e18;
			for(int i=1;i<=n;i++)
			{
				ans=min(ans,dfs(i,x,y));
			}
			write(ans);
			putchar(' ');
		}
		putchar('\n');
		for(int i=1;i<=n;i++)
		{
			v[i].clear();
		}
	}
	return 0;
}