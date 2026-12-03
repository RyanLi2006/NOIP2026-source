#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T,t,k,p,o,a,b,ans;
ll f[32005];
ll g[32005];
ll x[15];
ll y[15];
ll s[64005];
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	f[1]=1;
	for(ll i=1;i<=32000;i++)
	{
		if(f[i]==0)
		{
			t++;g[t]=i;
			for(ll j=i*i;j<=32000;j+=i)f[j]=1;
		}
	}
	scanf("%lld%lld",&C,&T);
	for(ll I=1;I<=T;I++)
	{
		scanf("%lld%lld",&a,&b);
		if(a==b){printf("%lld\n",a);continue;}
		if(a>b)swap(a,b);
		o=b-a;t=0;
		for(ll i=1;g[i]*g[i]<=o;i++)
		{
			if(o%g[i]==0)
			{
				t++;x[t]=g[i];
				for(;o%g[i]==0;)
				{
					y[t]++;
					o/=g[i];
				}
			}
		}
		if(o!=1){t++;x[t]=o;y[t]=1;}
		k=1;s[1]=1;
		for(ll i=1;i<=t;i++)
		{
			o=x[i];p=k;
			for(ll j=1;j<=y[i];j++)
			{
				for(ll l=1;l<=k;l++){p++;s[p]=s[l]*o;}
				o*=x[i];
			}
			k=p;
		}
		ans=9e18;
		for(ll i=1;i<=k;i++)
		{
			if(b%s[i]==0)
			{
				ans=min(ans,a*b/s[i]);
			}
			else
			{
				o=b/s[i];o++;
				ans=min(ans,o*(a+o*s[i]-b));
			}
		}
		printf("%lld\n",ans);
		for(ll i=1;i<=t;i++)y[i]=0;
	}
	return 0;
}
