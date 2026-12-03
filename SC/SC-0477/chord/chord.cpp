#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,te;
ll a,b;
ll calc(ll a,ll b,ll i)
{
	ll aa=(a+i-1)/i*i;
	return (aa-a+b)*aa/i;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&te);
	while(te--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		ll d=b-a,ans=4e18;
		for(ll i=1;i*i<=d;i++)
		{
			if(d%i==0) ans=min(ans,min(calc(a,b,i),calc(a,b,d/i)));
		}
		printf("%lld\n",ans);
	}
	return 0;
} 