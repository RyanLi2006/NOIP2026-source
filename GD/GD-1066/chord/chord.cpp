#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,ans;
void sol(int d)
{
	int X=(((a-1)/d)+1)*d-a;
	ans=min(ans,(a+X)*(b+X)/d);
}
void solve()
{
	ans=2e18;
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	if(a==b){printf("%lld\n",a);return;}
	int c=b-a;
	for(int i=1;i<=sqrt(c);i++)
	{
		if(c%i==0)
		{
			sol(i);
			if(i*i!=c) sol(c/i);
		}
	}
	printf("%lld\n",ans);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--) solve();
}
