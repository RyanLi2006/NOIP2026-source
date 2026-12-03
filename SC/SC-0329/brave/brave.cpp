#include<iostream>
#include<cstdio>
using namespace std;
const int N=5e5+5;
int vis[N];
long long pl[N],w[N],diffz[N],diff[N];
int c,t,n,q;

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
			scanf("%lld",&w[i]);
		}
		for(int i=1;i<=n;++i)
		{
			scanf("%lld",&pl[i]);
		}
		while(q--)
		{
			long long b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(1)
			{
				for(int i=1;i<=n;++i) vis[i]=0;
				int flag=1;
				int cnt;
				int l=1,rr=n;
				int f=1;
				if(y>pl[n])
				{
					printf("%lld ",b);
					continue;
				}
				while(l<=rr)
				{
					int mid=(l+rr)>>1;
					if(pl[mid]<y) l=mid+1;
					else if(pl[mid]>=y){						
						cnt=mid;
						rr=mid-1;
					}
				}
				if(r+y-pl[cnt]>=0)
				{
					r=r+y-pl[cnt];
				}
				else
				{
					printf("%lld ",b);
					continue;
				}
				if(b<w[cnt]) f+=1;
				else b+=w[cnt],vis[cnt]=1;
				while(flag)
				{
					if(b<w[cnt+1]&&b<w[cnt-1])
					{
						printf("%lld ",b);
						break;
					}
					
					if(f%2==1)
					{
						while(vis[cnt+1])
						{
							if(r+pl[cnt]-pl[cnt+1]>=0)
							{
								r=r+pl[cnt]-pl[cnt+1];
								cnt+=1;
							}
							else{
								printf("%lld ",b);
								break;
							}
							
						}
						if(cnt+1>n)
						{
							printf("%lld ",b);
							break;
						}
						if(w[cnt+1]<=b)
						{
							vis[cnt+1]=1;
							
							if(r+pl[cnt]-pl[cnt+1]>=0)
							{
								r=r+pl[cnt]-pl[cnt+1];
								cnt+=1;b+=w[cnt];
							}
							else
							{
								printf("%lld ",b);
								break;
							}
						}
						else if(w[cnt+1]>b)
						{
							if(r+pl[cnt]-pl[cnt+1]>=0)
							{
								r=r+pl[cnt]-pl[cnt+1];
								cnt+=1;f+=1;
							}
							else{
								printf("%lld ",b);
								break;
							}
						}
					}
					else if(f%2==0)
					{
						while(vis[cnt-1])
						{
							if(r-pl[cnt]+pl[cnt-1]>=0)
							{
								
								r=r-pl[cnt]+pl[cnt-1];
								cnt-=1;
							}
							else
							{
								printf("%lld ",b);
								break;
							}
						}
						if(cnt-1<1)
						{
							printf("%lld ",b);
							break;
						}
						if(w[cnt-1]<=b)
						{
							vis[cnt-1]=1;
							if(r-pl[cnt]+pl[cnt-1]>=0)
							{
								r=r-pl[cnt]+pl[cnt-1];
								cnt-=1;
								b+=w[cnt];
							}
							else
							{
								printf("%lld ",b);
								break;
							}
						}
						else if(w[cnt-1]>b)
						{
							if(r-pl[cnt]+pl[cnt-1]>=0)
							{
								r=r-pl[cnt]+pl[cnt-1];
								cnt-=1;
								f+=1;
							}
							else{
								printf("%lld ",b);
								break;
							}
						}
					}
				}
			}
		}
		for(int i=1;i<=n;++i) pl[i]=w[i]=0;
		printf("\n");
	}
}