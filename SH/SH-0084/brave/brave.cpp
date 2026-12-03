#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
typedef long long ll;
int c,t,a[500005],x[500005],y,n,q;
ll r,b;
bool vis[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",a+i);	
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%d",x+i);	
		}
		a[n+1]=0;
		x[0]=-1e9-1,x[n+1]=1e9+1;
		while(q--)
		{
			b=0,y=0,r=0;
			scanf("%d %lld %lld",&b,&y,&r);
			int posr=lower_bound(x+1,x+n+1,y)-x;
			int posl=posr-1;
			bool flag=1;
			memset(vis,0,sizeof(vis));
			r+=y-x[posl];
			while(1)
			{
				if(flag)
				{
					if(posr>n||x[posr]-x[posr-1]>r)break;
					if(a[posr]<=b)
					{
						b+=a[posr];
						r-=x[posr]-x[posr-1];
						posr++;
					}
					else
					{
						if(vis[posr])break;
						r-=(x[posr]-x[posr-1])+x[posr]-x[posl+1];
						vis[posr]=1;
						if(r<0)break;
						flag=0;
					}
				}
				else
				{
					if(posl<1||x[posl+1]-x[posl]>r)break;
					if(a[posl]<=b)
					{
						b+=a[posl];
						r-=x[posl+1]-x[posl];
						posl--;
					}
					else
					{
						if(vis[posl])break;
						r-=(x[posl+1]-x[posl])+x[posr-1]-x[posl];
						vis[posl]=1;
						if(r<0)break;
						flag=1;
					}
				}	
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
 } 
