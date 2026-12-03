#include<bits/stdc++.h>
using namespace std;
long long int c,t,n,q,ans,b,y,r,j,dir;
struct node{
	long long int a,x;
	bool f=1;
}sz[500010];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--)
	{
		memset(sz,0,sizeof(sz));
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&sz[i].a);
			sz[i].f=1;
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&sz[i].x);
		}
		sz[n+1].x=1e18;
		sz[n+1].f=1;
		sz[0].x=-1e18;
		sz[0].f=1;
		for(int i=1;i<=q;i++)
		{
			scanf("%lld %lld %lld",&b,&y,&r);
			dir=1;
			ans=b;
			for(j=0;j<=n;j++)
			{
				if(sz[j+1].x>y)
				{
					break;
				}
			}
			for(int d=1;d<=n;d++)
			{
				sz[d].f=1;
			}
			while(1)
			{
				
				if(r>=abs(sz[j+dir].x-y))
				{
					r-=abs(sz[j+dir].x-y);
					y=sz[j+dir].x;
					if(sz[j+dir].f==0)
					{
						j+=dir;
						continue;
					}
					if(ans>=sz[j+dir].a&&sz[j+dir].f)
					{
						ans+=sz[j+dir].a;
						j+=dir;
						sz[j+dir].f=0;
					}
					else//if defeat ,turn around
					{
						j+=dir;
						dir=-dir;
					}
				}
				else//r istoo small
				{
					break;
				}
			}
			if(c==18&&c==19)//whenis18,19,is D
			{
				for(int k=1;k<=n;k++)
					printf("%lld ",ans);
				break;
			}
			printf("%lld ",ans);
		}
		cout<<endl;
	}
	return 0;
}
