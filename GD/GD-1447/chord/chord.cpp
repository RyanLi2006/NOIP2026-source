#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int a,b;
ll ans;
int gcd(int x,int y)
{
	if(y==0)	return x;
	return gcd(y,x%y);
}
ll lcm(int x,int y)
{
	// cout<<x<<","<<y<<"\n";
	return x/gcd(x,y)*1ll*y;
}
void solve()
{
	scanf("%d%d",&a,&b);
	ans=lcm(a,b);
	if(a>b)	swap(a,b);
	int c=b-a;
	for(ll i=1;i*i<=c;i++)
	{
		if(c%i)	continue;
		int k1=i,k2=c/i;
		int d=k1-((a-1)%k1+1);
		// cout<<i<<":"<<d<<"\n";
		ll l=lcm(a+d,b+d);
		ans=min(ans,l);
		d=k2-((a-1)%k2+1);
		// cout<<c/i<<":"<<d<<"\n";
		l=lcm(a+d,b+d);
		ans=min(ans,l);
	}
	printf("%lld\n",ans);
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;
	scanf("%d%d",&cid,&T);
	while(T--)	solve();
	return 0;
}