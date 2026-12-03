#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
int c,T;
ll a,b;
ll gcd(ll a,ll b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
ll get(ll a,ll b)
{
	return a*b/gcd(a,b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ll ans=get(a,b);
		ll t=b-a;
		for(int i=1;i<=t/i;i++)
		{
			if(t%i==0)
			{
//				printf("%d %d\n",i,t);
				int x=(a+i-1)/i,y=t/i;
				ans=min(ans,get(x*i,x*i+t));
				x=(a+y-1)/y;
				ans=min(ans,get(x*y,x*y+t));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
