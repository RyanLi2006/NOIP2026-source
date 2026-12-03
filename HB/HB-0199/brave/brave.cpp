#include <bits/stdc++.h>
using namespace std;
long long c,t,s,e,gj,xy,sj,f=1,n,p;
struct node
{
	long long a,z,cs;
}q[500005];
bool cmp(node x,node y)
{
	return x.z<y.z;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	long long lsz[500005];
	while(t--)
	{
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%lld",&q[i].a);
		for(int i=1;i<=n;i++)
			scanf("%lld",&q[i].z);
		sort(q+1,q+1+n,cmp);
		while(p--)
		{
			for(int i=1;i<=n;i++)
			{
				q[i].cs=0;
				lsz[i]=q[i].z;
			}
			scanf("%lld%lld%lld",&gj,&xy,&sj);
			int j1=1-lsz[1],j2=1-xy;
			if(xy>q[n].z)
			{
				printf("%lld ",gj);
				break;
			}
			else if(xy>=q[1].z)
			{
				xy+=j1;
				for(int i=1;i<=n;i++)
					lsz[i]+=j1;
			}
			else
			{
				xy+=j2;
				for(int i=1;i<=n;i++)
					lsz[i]+=j2;
			}
			s=0;
			e=n+1;
			for(int i=1;i<=n;i++)
				if(lsz[i]>xy)
				{
					e=i;
					break;
				}
			for(int i=n;i>=1;i--)
				if(lsz[i]<xy)
				{
					s=i;
					break;
				}
			f=1;
			while(sj>=0)
			{
				if(e>n||(f==-1&&s==0)||(q[s].cs>=2&&q[e].cs>=2))
					break;
				if(f==1&&sj>=lsz[e]-xy)
				{
					sj-=lsz[e]-xy;
					q[e].cs++;
					xy=lsz[e];
					if(gj>=q[e].a)
					{
						gj+=q[e].a;
						e++;
					}
					else
						f=-1;
				}
				else if(f==-1&&sj>=xy-lsz[s])
				{
					sj-=xy-lsz[s];
					q[s].cs++;
					xy=lsz[s];
					if(gj>=q[s].a)
					{
						gj+=q[s].a;
						s--;
					}
					else
						f=1;
				}
				else
					break;
			}
			printf("%lld ",gj);
		}
		printf("\n");
	}
	return 0;
}
