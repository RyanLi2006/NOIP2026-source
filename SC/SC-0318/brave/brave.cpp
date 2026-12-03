#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],y[500005];
int vis[500005],b[500005],lfa[500005],rfa[500005];
long long r[500005],pre[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--)
	{
		scanf("%d%d",&n,&q);
		for (int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);	
			pre[i]=a[i]+pre[i-1];
		}
		for (int i=1;i<=n;i++)
			scanf("%d",&x[i]);
		for (int i=1;i<=q;i++)
		{
			scanf("%lld%d%lld",&b[i],&y[i],&r[i]);
			if (y[i]>x[n])
			{
				printf("%d ",b[i]);
				continue;
			}			
			for (int j=1;j<=n;j++)
			{
				lfa[j]=j-1;
				rfa[j]=j+1;
				vis[j]=0;
			}
			int l1=1,r1=n;
			while (l1<r1)
			{
				int mid=(l1+r1)>>1;
				if (x[mid]>y[i])
					r1=mid;
				else
					l1=mid+1;
			}
			int now=l1,pos=y[i],dir=1;
			long long enr=b[i];
			while (r[i]&&now<=n&&now>=1)
			{
				if (r[i]<abs(x[now]-pos))
					break;
				r[i]-=abs(x[now]-pos);
				pos=x[now];
				if (enr>=a[now])
				{
					enr+=a[now];
					if (dir==1)
					{
						now++;
						lfa[now]=lfa[now-1];
					}
					else
					{
						now--;
						rfa[now]=rfa[now+1];
					}
				}
				else
				{
					if (dir==1)
					{
						dir=0;
						rfa[lfa[now]]=now;
						vis[now]++;
						now=lfa[now];
					}
					else
					{
						dir=1;
						lfa[rfa[now]]=now;
						vis[now]++;
						now=rfa[now];
					}
					if (vis[now]>=2)
						break;
				}
			}
			printf("%lld ",enr);
		}
		printf("\n"); 
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1 
-5 -2 1 4 7 9
6 0 10
*/