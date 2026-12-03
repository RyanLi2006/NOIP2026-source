#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,ax[500020],by,fx,bx;
long long aat[500020],bat,rt;
int loc(int x)
{	
	if(x>ax[n])
	{
		return 0;
	}
	int l=1,r=n;
	while(l<r)
	{
		int mid=l+r>>1;
		if(ax[mid]<x)
		{
			l=mid+1;
		}
		else
		{
			r=mid;
		}
	}
	return l;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i)
		{
			scanf("%lld",&aat[i]);
		}
		for(int i=1;i<=n;++i)
		{
			scanf("%d",&ax[i]);
		}
		while(q--)
		{
			scanf("%lld%d%lld",&bat,&by,&rt);
			bx=loc(by);
			if(!bx)
			{
				printf("%lld ",bat);
				continue;
			}
			fx=1;
			rt-=ax[bx]-by;
			int l=bx-1,r=bx;
			bool f=0;
			while(rt>=0)
			{
				if(fx==1)
				{
					if(bat<aat[r])
					{
						if(f||(!l))
						{
							break;
						}
						f=1;
						fx=-1;
						rt-=ax[r]-ax[l];
						continue;
					}
					else
					{
						f=0;
						bat+=aat[r];
						if(r==n)
						{
							break;
						}
						bx=r;
						++r;
						rt-=ax[r]-ax[bx];
					}
				}
				else
				{
					if(bat<aat[l])
					{
						if(f)
						{
							break;
						}
						f=1;
						fx=1;
						rt-=ax[r]-ax[l];
						continue;
					}
					else
					{
						f=0;
						bat+=aat[l];
						if(l==1)
						{
							break;
						}
						bx=l;
						--l;
						rt-=ax[bx]-ax[l];
					}
				}
			}
			printf("%lld ",bat);
		}
		putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}