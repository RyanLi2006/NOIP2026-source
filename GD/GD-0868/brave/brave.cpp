#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace B{
	const int maxn=500010;
	const ll inf=1LL*0x3f3f3f3f;
	ll a[maxn];
	ll x[maxn];
	ll b[maxn],y[maxn],r[maxn];
	int main(){
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
		int c,t;
		scanf("%d%d",&c,&t);
		while (t--)
		{
			int n,q;
			scanf("%d%d",&n,&q);
			for (int i=1;i<=n;i++)
			{
				scanf("%lld",&a[i]);
			}
			for (int i=1;i<=n;i++)
			{
				scanf("%lld",&x[i]);
			}
			x[0]=-inf;
			x[n+1]=inf;
			for (int i=1;i<=q;i++)
			{
				scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
				int L=0,R=1;
				int mian=2;
				while (!(x[L]<y[i] && y[i]<x[R]))
				{
					L++,R++;
				}
				int cnt=0;
				while (R>0)
				{
					if (mian==1)
					{
						if (L==0)break;
						else
						{
							if (r[i]<y[i]-x[L])break;
							r[i]-=(y[i]-x[L]);
							y[i]=x[L];
							if (b[i]>=a[L])
							{
								b[i]+=a[L];
								L--;
								cnt=0;
							}
							else
							{
								mian=2;
								cnt++;
								if (cnt==2)break;
							}
						}
					}
					else
					{
						if (R==n+1)break;
						else
						{
							if (r[i]<x[R]-y[i])break;
							r[i]-=(x[R]-y[i]);
							y[i]=x[R];
							if (b[i]>=a[R])
							{
								b[i]+=a[R];
								R++;
								cnt=0;
							}
							else
							{
								mian=1;
								cnt++;
								if (cnt==2)break;
							}
						}
					}
				}
				printf("%lld ",b[i]);
			}
			printf("\n");
		}
		return 0;
	}
};
int main(){
	return B::main();
}
