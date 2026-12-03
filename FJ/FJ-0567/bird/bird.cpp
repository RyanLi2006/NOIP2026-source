#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,t,a[5010],f[5010],g[5010],n,p;
long long mi(long long x,long long y)
{
	long long s=1;
	while(y)
	{
		if(y%2)s=s*x%mod;
		x=x*x%mod;
		y=y/2;
	}
	return s;
}
main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		bitset<5000000>h;
		scanf("%lld%lld",&n,&p);
		long long x=0;
		for(long long i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			x=x+a[i]*mi(n+1,i-1);
		}
		h[x]=true;
		for(long long i=1;i<=n*n;i++)
		{
			for(long long k=1;k<=n;k++)
			for(long long l=1;l<=k;l++)
			{
				for(long long r=k;r<=n;r++)
				{
					long long v=0,u=0;
					for(long long j=l;j<=r;j++)
					{
						v=v+k*mi(n+1,j-1);
					}
					for(long long j=0;j<mi(n+1,n);j++)
					{
						u=0;
						for(long long jj=l;jj<=r;jj++)
						{
							u=u+(j%mi(n+1,jj)/mi(n+1,jj-1))*mi(n+1,jj-1);
						}
						h[(j^u)|v]=h[(j^u)|v]|h[j];
					}
				}
			}
		}
		long long ss=0;
		for(long long j=0;j<mi(n+1,n);j++)
		if(h[j])
		{
			long long k=j,s=1;
			for(long long i=n;i>=0;i--)
			{
				long long x=k/mi(n+1,i);
				for(long long z=1;z<=x;z++)
					s=s*p%mod;
				k=k%mi(n+1,i);
			}
		//	cout<<j<<endl;
			ss=(ss+s)%mod;
		}
		printf("%lld\n",ss);
	}
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
