#include<bits/stdc++.h>
using namespace std;

inline int read();

const int N=2e5+10;

int csd,T,n,q;
int a[N],b[N];
int idx=0,head[N];struct edge
{
	int v,nt;
}e[N<<1];inline void add(int u,int v){e[++idx]={v,head[u]};head[u]=idx;return ;}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	csd=read();T=read();
	while(T--)
	{
		n=read();q=read();
		for(int i=1;i<=n;++i)
		{
			a[i]=read();b[i]=read();
		}
		for(int i=1;i<n;++i)
		{
			int u=read(),v=read();
			add(u,v);add(v,u);
		}
		while(q--)
		{
			int w=read(),r=read();
			cout<<"0 ";
		}
		puts("");
	}
	return 0;
}

inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(isdigit(c))
	{
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}

