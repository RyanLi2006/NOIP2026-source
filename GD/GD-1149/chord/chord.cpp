#include<bits/stdc++.h>
#define LL long long
using namespace std;
int ce,T;
LL gcd(LL x,LL y)
{
	if(y==0) return x;
	return gcd(y,x%y);
}
LL lcm(LL x,LL y)
{
	return x/gcd(x,y)*y;
}
void solve()
{
	LL x,y;
	scanf("%lld%lld",&x,&y);
	const LL cha=abs(x-y);
	LL ans=lcm(x,y);
	if(cha!=0)
	{
		if(x>y) swap(x,y);
		LL jia=0;
		jia=cha-x%cha;
		ans=min(ans,lcm(x+jia,y+jia));
		jia=1e18;
		for(LL i=1;i*i<=cha;i++)
		{
			if(cha%i==0)
			{
				if(i>=x)
				{
					jia=i-x;
					break;
				}
				const LL ii=cha/i;
				if(ii>=x) jia=min(jia,ii-x);
			}
		}
		if(jia<1e15)
		ans=min(ans,lcm(x+jia,y+jia));
	}
	printf("%lld\n",ans);
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&ce,&T);
	while(T--) solve();
	return 0;
}
