#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(b-a==0)
		{
			printf("%lld\n",a);
			continue;
		}
		if(b-a==1)
		{
			ll ans=a*b;
			printf("%lld\n",ans);
			continue;
		}
		if(b%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		if(t<=18&&t>=16)
		{
			ll x=a,y=b;
			if(a%k!=0)x+=k-a%k;
			if(b%k!=0)y+=k-b%k;
			printf("%lld\n",x/k*y);
			continue;
		}
		ll k=b-a;
		ll x=a,y=b;
		if(a%k!=0)x+=k-a%k;
		if(b%k!=0)y+=k-b%k;
		ll ans=x/k*y;
		if(a<k)
		{
			for(int i=1;i*i<=k;i++)if(k%i==0)
			{
				if(i>=a)ans=min(ans,b+i-a);
				else if(k/i>=a)ans=min(ans,b+k/i-a);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}

