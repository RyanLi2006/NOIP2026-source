#include<iostream>
#include<cstdio>
#include<cstring>
#define LL long long
const int N=2e5+5;
using namespace std;
LL q,n,c,T,b,y; 
LL sum[N],r;
LL a[N],x[N];
void work1()
{
	while(T--)
	{
		memset(sum,0,sizeof(sum));
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
			
		}
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		LL maxx=x[n];
		LL maxi=0,f;
		while(q--)
		{
			f=0;
			maxi=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			for(int i=1;i<=n;i++)
			{
				if(x[i]-y>r)
					break;
				else maxi=i;
			}
			for(int i=0;i<=maxi;i++)
			{
				if(b+sum[i]<a[i+1])
				{
					printf("%lld ",b+sum[i]);
					f=1;
					break;
				}
			}
			if(!f) printf("%lld ",b+sum[maxi]);
		}
		printf("\n");
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	if(c>=15&&c<=17) work1();
	return 0;
 } 
