#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
int w_opt,T,n,t,k,x,y,w_mid,d[500005];
long long m,w_time,w_ans,a[500005],w_sum[500005],w_max[500005];
int main()
{
//	freopen("brave5.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&w_opt,&T);
	while(T--)
	{
		scanf("%d %d",&n,&t);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			w_sum[i]=w_sum[i-1]+a[i];
			w_max[i]=max(w_max[i-1],a[i]-w_sum[i-1]);
		}
		for(int i=1;i<=n;i++)
			scanf("%d",&d[i]);
		while(t--)
		{
			scanf("%lld %d %lld",&m,&k,&w_time);
			if(k>d[n])
			{
				printf("%lld ",m);
				continue;
			}
			if(k<d[1])
			{
				x=1;
				y=n;
				w_ans=m;
				while(x<=y)
				{
					w_mid=x+y>>1;
					if(d[w_mid]-k<=w_time&&w_max[w_mid]<=m)
					{
						w_ans=m+w_sum[w_mid];
						x=w_mid+1;
					}
					else
						y=w_mid-1;
				}
				printf("%lld ",w_ans);
				continue;
			}
			x=lower_bound(d+1,d+1+n,k)-d;
			y=x-1;
//			printf("[%d,%d]\n",x,y);
//			if(d[y]-k>w_time)
//			{
//				printf("%lld ",m);
//				continue;
//			}
//			if(m<a[y])
//			{
//				if(y==1||m<a[y-1]||w_time-(d[y]-k)<d[y]-d[y-1])
//				{
//					printf("%lld ",m);
//					continue;
//				}
//				y--;
//				x=y;
//				w_time-=d[y+1]-k;
//				w_time-=d[y+1]-d[y];
//				k=d[y];
//				m+=a[y];
//				printf("[%d,%d]x=%d,m=%lld,time=%lld\n",x,y,k,m,w_time);
//			}
//			else
//			{
//				m+=a[y];
//				w_time-=d[y]-k;
//				k=a[y];
//				printf("[%d,%d]x=%d,m=%lld,time=%lld\n",x,y,k,m,w_time);
//			}
			while(1)
			{
				bool w_is=1;
				while(y<n&&m>=a[y+1]&&w_time>=d[y+1]-k)
				{
					y++;
					m+=a[y];
					w_time-=d[y]-k;
					k=d[y];
					w_is=0;
//					printf("[%d,%d]x=%d,m=%lld,time=%lld\n",x,y,k,m,w_time);
				}
				if(y==n)
					break;
				if(w_time<d[y+1]-k)
					break;
				w_time-=d[y+1]-k;
				k=d[y+1];
				while(x>1&&m>=a[x-1]&&w_time>=k-d[x-1])
				{
					x--;
					m+=a[x];
					w_time-=k-d[x];
					k=d[x];
					w_is=0;
//					printf("[%d,%d]x=%d,m=%lld,time=%lld\n",x,y,k,m,w_time);
				}
				if(x==1)
					break;
				if(w_time<k-d[x-1])
					break;
				w_time-=k-d[x-1];
				k=d[x-1];
				if(w_is)
					break;
			}
			printf("%lld ",m);
		}
		printf("\n");
	}
	return 0;
}
