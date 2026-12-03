#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,at,y,tim;
long long x[500010],w[500010];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&w[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		while(q--)
		{
			int cur=1;
			scanf("%lld %lld %lld",&at,&y,&tim);
			int l=0,r=0,noww=y;
			for(int i=1;i<=n;i++)
			{
				if(x[i]>y)
				{
					r=i;
					break;
				}
			}
			l=r-1;
			if(r==0||(at<w[r]&&at<w[l]))
			{
				printf("%lld ",at);
				continue;
			}
			while(1)
			{
				if(cur==1)
				{
					if(tim<x[r]-noww)
					{
						printf("%lld ",at);
						break;
					}
					tim-=x[r]-noww;
					noww=x[r];
					if(at>=w[r])
					{
						at+=w[r];
						r++;
					}
					else cur=-1;
					if(r>n)
					{
						printf("%lld ",at);
						break;
					}
				}
				else
				{
					if(tim<noww-x[l])
					{
						printf("%lld ",at);
						break;
					}
					tim-=noww-x[l];
					noww=x[l];
					if(at>=w[l])
					{
						at+=w[l];
						l--;
					}
					else cur=1;
					if(l<=0)
					{
						printf("%lld ",at);
						break;
					}
				}
				if(at<w[l]&&at<w[r])
				{
					printf("%lld ",at);
					break;
				}
			}
		}
		printf("\n");
	}
	return 0;
}
