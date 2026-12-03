#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y)
{
	if(!y) return x;
	return gcd(y,x%y);
}
int Subid,T,a,b;
int calc(int tmp)
{
	int na=(a+tmp-1)/tmp,nb=(b+tmp-1)/tmp;
	return na*nb/gcd(na,nb)*tmp;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&Subid,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		int tmp=b-a;int ans=1e18;
		for(int i=1;i*i<=tmp;i++) if(tmp%i==0) ans=min({ans,calc(i),calc(tmp/i)});
		printf("%lld\n",ans);
	}
	return 0;
}