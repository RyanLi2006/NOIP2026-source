#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<48||ch>57)
		{if(ch=='-')f=-1;ch=getchar();}
	while(ch>47&&ch<58)
		{x=x*10+ch-48;ch=getchar();}
	return x*f;
}
//typedef pair<int,int> p;
const int N=1e5+7;
int c,t,n,q;
int a[N],x[N];
int vis[N];
int go(int p,int y)
{
	int l=1,r=n,mid,m;
	if(y>0)m=1e9;if(y<0)m=-1e9;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(x[mid]==p)
			if(!vis[mid])
				return mid;
		if(y>0)
		{
			if(x[mid]>p)
			{
				if(!vis[mid])
					m=min(m,mid);
				r=mid-1;
			}
			else l=mid+1;
		}
		if(y<0)
		{
			if(x[mid]<p)
			{
				if(!vis[mid])
					m=max(m,mid);
				l=mid+1;
			}
			else r=mid-1;
		}
		//printf("%d %d %d %d %d\n",p,y,l,r,m);
	}
	return m;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int i,j,y,op,cnt=0,r,b;
	c=read();t=read();
	while(t--)
	{
		n=read();q=read();
		for(i=1;i<=n;i++)
			a[i]=read();
		for(i=1;i<=n;i++)
			x[i]=read();
		while(q--)
		{
			memset(vis,0,sizeof vis);
			op=1;
			b=read();y=read();r=read();
			if(y>x[n]||y<x[1])
			{
				printf("%lld ",b);
				continue;
			}
			while(r>0)
			{
				j=go(y,op);
				r-=(x[j]-y)*op;
				y=x[j];
				if(r<0)break;
				if(b>=a[j])
				{
					cnt++;vis[j]=1;
					b+=a[j];
					if(cnt==n)break;
					if((j==n&&op>0)||(j==1&&op<0))
						break;
				}
				else
				{
					vis[j]=1;
					i=go(y,op*=-1);
					if(i>n||i<1)
						break;
					y=x[i];
					r-=x[j]-y;
					if(a[i]>b)
						break;
					vis[j]=0;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
