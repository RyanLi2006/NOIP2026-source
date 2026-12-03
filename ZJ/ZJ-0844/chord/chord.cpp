#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
inline int gCd(int x,int y)
{
	int r=x%y;
	while(r)
	{
		x=y;
		y=r;
		r=x%y;
	}
	return y;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b) { printf("%lld\n",b); continue; }
		int sub=b-a;
		int GGd=-1,ans=1e18;
		if(a*2>=b)
		{
			GGd=sub;
			int AaddX=(a/GGd+(a%GGd==0?0:1))*GGd;
			int x=AaddX-a;
			ans=min(ans,(a+x)/GGd*(b+x));
		}
		else
		{
			for(int i=1;i*i<=sub;i++)
				if(sub%i==0)
				{
					GGd=i;
					int AaddX=(a/GGd+(a%GGd==0?0:1))*GGd;
					int x=AaddX-a;
					ans=min(ans,(a+x)/GGd*(b+x));
					GGd=sub/i;
					AaddX=(a/GGd+(a%GGd==0?0:1))*GGd;
					x=AaddX-a;
					ans=min(ans,(a+x)/GGd*(b+x));
				}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
