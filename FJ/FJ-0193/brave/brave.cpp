#include<bits/stdc++.h>
using namespace std;
struct ss{
	int x;
	long long g;
}a[500010];
bool cmp(ss x,ss y)
{
	return x.x<y.x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,m,n,tt,x;
	long long g,t;
	scanf("%d%d",&c,&tt);
	while(tt--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i].g);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i].x);
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=m;i++)
		{
			scanf("%lld%d%lld",&g,&x,&t);
			if(x>a[n].x)
			{
				printf("%lld ",g);
				continue;
			}
		    int l=0,r=n+1,mid;
		    while(l+1<r)
		    {
		    	mid=(l+r)/2;
		    	if(x<a[mid].x)
		    		r=mid;
		    	else
		    		l=mid;
			}
			r=l+1;int fa=1;
			if(t<a[r].x-x)
			{
				printf("%lld ",g);
				continue;
			}
			while(t>0)
			{
				if(a[r].g>g&&a[l].g>g)
					break;
				if(fa==0&&l<1)
					break;
				if(fa==1&&r>n)
					break;
				if(fa==1)
				{
					if(a[r].g>g)
					{
						t=t-2*(a[r].x-x);
						fa=0;
					}
					else
					{
						if(t>=a[r].x-x)
						{
							g+=a[r].g;
							t=t-(a[r].x-x);
							x=a[r].x;
							r++;
						}
						else
							break;
					}
				}
				if(fa==0)
				{
					if(a[l].g>g)
					{
						t=t-2*(a[l].x-x);
						fa=1;
					}
					else
					{
						if(t>=x-a[l].x)
						{
							g+=a[l].g;
							t=t-(x-a[l].x);
							x=a[l].x;
							l--;
						}
						else
							break;
					}
				}
			}
			printf("%lld ",g);
		}
		printf("\n");
	}
	return 0;
}
