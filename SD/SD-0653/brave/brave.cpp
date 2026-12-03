#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int c,t,n,q;
bool z;
long long a[N],x[N],d[N],b,y,r;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=0;i<t;i++)
	{
		scanf("%d%d",&n,&q);
		for(int j=1;j<=n;j++)
		scanf("%lld",&a[j]);
		for(int j=1;j<=n;j++)
		scanf("%lld",&x[j]);

		for(int j=1;j<=q;j++)
		{
			for(int k=1;k<=n;k++)
			d[k]=a[k];
			for(int k=1;k<=n;k++)
			z=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			c=1;
			while((y-x[c])>0)
			{
				if(c==n+1) break;
				c++;
				
			}
			while(r>0)
			{
				if(c==n+1 || c==0) break;
				if(z==0)
				{
					r-=x[c]-y-1;
					y=x[c]-1;
					if(r>0)
					{
						if(b>=d[c])
						{
							y++;
							r--;
							b+=d[c];
							d[c]=0;
							c++;
						}	
						else
						{z=1;c--;}	
					}
				}
				else
				{
					r-=y-x[c]-1;
					y=x[c]+1;
					if(r>0)
					{
						if(b>=d[c])
						{
							y--;
							r--;
							b+=d[c];
							d[c]=0;
							c--;
						}
						else
						{
							z=0;
							c++;
						}
					}
				}
			}
			printf("%lld ",b);
		}
		for(int j=1;j<=n;j++)
		{
			a[j]=0;
			d[j]=0;
			x[j]=0;
		}
		printf("\n");
	}
	return 0;
}
