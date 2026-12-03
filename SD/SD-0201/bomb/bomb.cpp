#include<bits/stdc++.h>
#define LOCAL
using namespace std;
const int N=2e5+10;
int rd()
{
	int s=0,g=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')g=-1;c=getchar();}
	while(isdigit(c)){s=(s<<3)+(s<<1)+(c-'0');c=getchar();}
	return s*g;
}
void wt(int x)
{
	if(x<0){putchar('-');x=-x;}
	if(x>9){wt(x/10);}
	putchar(x%10+'0');
	return ;
}
struct Edge
{
	int to,nxt;
}e[N<<1];
int head[N],tot;
int c,t,n,q;
int a[N],aa[N],b[N],bb[N];
int ind[N];
void add_Edge(int u,int v)
{
	e[++tot].nxt=head[u];
	e[tot].to=v;
	head[u]=tot;
}
void dfs1(int u,int f,int d)
{
	
}
void sol_15_16()
{
	int x=0,y=0;
	for(int i=1;i<=n;i++)
	{
		if(ind[i]==1)
		{
			if(x==0)x=i;
			else y=i;
		}
	}
	for(int i=1;i<=n;i++)
	{
		
	}
}
int main()
{
	#ifdef LOCAL 
		freopen("bomb.in","r",stdin);
		freopen("bomb.out","w",stdout);
	#endif
	c=rd();t=rd();
	while(t--)
	{
		tot=0;
		n=rd();q=rd();
		for(int i=1;i<=n;i++)
		{
			head[i]=0;
			a[i]=rd();b[i]=rd();
		}
		for(int i=1;i<=n-1;i++)
		{
			int u=rd(),v=rd();
			add_Edge(u,v);
			add_Edge(v,u);
			ind[u]++;ind[v]++;
		}
	}
	#ifdef LOCAL
		fclose(stdin);
		fclose(stdout);
	#endif
	return 0;
} 
