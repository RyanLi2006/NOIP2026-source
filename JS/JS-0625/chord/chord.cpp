#include<bits/stdc++.h>
using namespace std;
long long c,T,n,m,ans;
long long make(long long k)
{
	long long s1=(n+k-1ll)/k,s2=(m+k-1ll)/k;
	return s1*s2*k;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		long long k=max(n,m)-min(n,m),ans=1e18;
		for(long long i=1;i*i<=k;i++)
		{
			if(k%i==0)
			{
				ans=min(ans,make(i));
				if(i*i!=k)
					ans=min(ans,make(k/i));
			}
		}
		if(k==0)
			ans=n;
		printf("%lld\n",ans);
	}
	return 0;
} 
