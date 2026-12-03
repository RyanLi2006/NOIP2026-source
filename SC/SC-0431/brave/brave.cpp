#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
long long a[600001];
long long b[600001];
long long g;
void p(int n,long long l,long long z,long long t)
{
	long long k=z;
	for(long long i=1;i<=t;++i)
	{
		if(k+i>g)
		{
			printf("%lld\n",l);
			return ;
		}
		if(b[k+i]!=0)
		{
		  if(b[k+i]<=l)
		  {
		  	l+=b[k+i];
		  	b[k+i]=0;
		  }	
		  else
		  {
		  	t=t-i;
		  	for(int i=-1;i>=-t;--i)
		  	{
//		  		if(k+i)
		  		if(b[k+i]!=0)
				{
		  			if(b[k+i]<=l)
		  			{
		  			l+=b[k+i];
		  			b[k+i]=0;
		  			}	
				}
			} 
			printf("%lld\n",l);
			return ;
			}
		}
	}
	printf("%lld\n",l);
	return ;
}
int main()
{
   freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;++i)
	{
		g=-1;
		int n,q;
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		scanf("%d %d",&n,&q);
		for(int j=1;j<=n;++j)
		{
			scanf("%lld",&a[j]);//怪物攻击力 
		}
		for(int j=1;j<=n;++j)
		{
			long long h;
			scanf("%lld",&h);//怪物坐标
			g=max(g,h);
			b[h]=a[j]; 
		}
		long long b[q+1],y[q+1],r[q+1];
		for(int j=1;j<=q;++j)
		{
			scanf("%lld %lld %lld",&b[j],&y[j],&r[j]);//勇者每次的攻击力，坐标 ，时长 
		}
		for(int i=1;i<=q;++i)
		{
			p(n,b[i],y[i],r[i]);
		}
	}
	return 0;
}