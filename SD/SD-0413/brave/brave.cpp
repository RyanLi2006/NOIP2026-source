#include<bits/stdc++.h>
using namespace std;
long long n,c,t,q,a[500005],r,x[500005],b,s[500005],bj[500005],o,l;
struct node
{
	long long x,i;
};
map<int,node>e;
void dfs(long long y,long long s,long long k)
{
	
	if(e[y].x)
	{
		if(b>=e[y].x)
		{
			b+=e[y].x,e[y].x=0;
//			if(k)
//				o=1;
//			else
//				l=1;
		}	
		else
		{
//			if()
			k^=1;
		}
		if(k==0)
		{
			if(e[e[y].i+1].x-y<=s&&e[e[y].i+1].x)
			{
				dfs(e[e[y].i+1].x,s-(e[e[y].i+1].x-y),k);
			}
			else
				return ;
		}
		else
		{
			if(y-e[e[y].i-1].x<=s&&e[e[y].i-1].x)
			{
				dfs(e[e[y].i-1].x,s-(y-e[e[y].i-1].x),k);
			}
			else
				return ;
		}
	}
	return ;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);

		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
			
			
		}
		long long y,r;
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			for(int i=1;i<=n;i++)
				e[x[i]].x=a[i],e[x[i]].i=i;
			dfs(y,r,0);
			printf("%lld\n",b);
		}
		for(int i=1;i<=n;i++)
		{
			e[x[i]].x=0,e[x[i]].i=0;
		}
	}
	return 0;
 } 
