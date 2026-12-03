#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,x[500007],y,u,v,f,j;
long long b,r,a[500007],k[500007];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c==15||c==16||c==17)
	{
		while(t--)
		{
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&a[i]);
				k[i]=max(a[i]-a[i-1],k[i-1]);
				a[i]+=a[i-1];
			}
			for(int i=1;i<=n;i++) scanf("%d",&x[i]);
			while(q--)
			{
				scanf("%lld%d%lld",&b,&y,&r);
				j=upper_bound(x+1,x+n+1,int(y+r))-x-1;
				u=1,v=j;
				int ans=0;
				while(u<=v)
				{
					int mid=u+v>>1;
					if(k[mid]<=b)
					{
						u=mid+1;
						ans=mid;
					}
					else v=mid-1;
				}
				printf("%lld ",b+a[ans]);
			}
			printf("\n");
		}
	}
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
//		long long an=0;
//		for(int i=2;i<=n;i++)
//		{
//			k[0][i]=max(a[i]-an,k[0][i-1]);
//			an+=a[i];
//		}
//		an=0;
//		for(int i=n-1;i>=1;i--)
//		{
//			k[1][i]=max(a[i]-an,k[1][i-1]);
//			an+=a[i];
//		}
		x[n+1]=1e9+7;
		while(q--)
		{
			scanf("%lld%d%lld",&b,&y,&r);
			j=lower_bound(x+1,x+n+1,y)-x-1;
			u=j,v=j+1,f=1;
			while(r>0)
			{
				if(u==0&&f==0||v==n+1&&f==1||1ll*a[u]>b&&1ll*a[v]>b) break;
				if(f==1)
				{
					r-=x[v]-y;
					y=x[v];
					if(r>=0)
					{
						if(b>=a[v]) b+=a[v];
						else
						{
							f=0;
						}
					}
					v++;
				}
				else
				{
					r-=y-x[u];
					y=x[u];
					if(r>=0)
					{
						if(b>=a[u]) b+=a[u];
						else f=1;
					}
					u--;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
