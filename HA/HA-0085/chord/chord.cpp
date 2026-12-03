#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+10;
ll n,m,s,c,t,cnt,ans,T;
ll a[N];
void find(ll o)
{
	for(ll i=1;i<=sqrt(o);i++)
	{
		if(!(o%i))a[++cnt]=i,a[++cnt]=o/i;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T); 
	while(T--)
	{
		cnt=0,ans=LONG_LONG_MAX;
		scanf("%lld%lld",&n,&m);
		if(n<m)swap(n,m);
		if(n==m)
		{
			printf("%lld\n",n);
			continue;
		}
		find(n-m);
		for(ll i=1;i<=cnt;i++)
		{
			s=(m+a[i]-1)/a[i]*a[i]-m;
			ans=min(ans,(m+s)/a[i]*(n+s));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
