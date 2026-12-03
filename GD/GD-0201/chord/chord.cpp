#include<bits/stdc++.h>
#define int long long 
using namespace std;
int a,b;
int f(int x)
{
	if(b%x==0) return 0;
	return x-b%x;
}
void solve()
{
	scanf("%lld%lld",&a,&b);
	if(a<b) swap(a,b);
	if(a==b)
	{
		printf("%lld\n",a);
		return;
	}
	int d=a-b,ans=1e18;
	for(int i=1;i*i<=d;i++)
	{
		if(d%i==0)
		{
			int sum1=f(i),sum2=f(d/i);
			ans=min(ans,(a+sum1)*(b+sum1)/i);
			ans=min(ans,(a+sum2)*(b+sum2)/(d/i));
		}
	}
	printf("%lld\n",ans);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;
	scanf("%lld%lld",&cid,&T);
	while(T--) solve();
	return 0;
}
