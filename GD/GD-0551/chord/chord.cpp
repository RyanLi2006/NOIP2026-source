#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=2e18;
ll id,Q;
ll Gcd(ll x,ll y)
{
	if(x<y)swap(x,y);
	if(y==0)return x;
	return Gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&id,&Q);
	while(Q--)
	{
		ll x,y;
		scanf("%lld%lld",&x,&y);
		if(x>y)swap(x,y);
		if(x==y){printf("%lld\n",x);continue;}
		if(y-x==1){printf("%lld\n",x*y);continue;}
		ll c=y-x,ans=inf;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i)continue;
			//³¢ÊÔi
			ll d=i;
			ll u=(x+d-1)/d*d;
			ll v=y+u-x;
			if(Gcd(u,v)==d)
			{
				ans=min(ans,u/d*v);
			//	cout<<u<<"/"<<d<<"*"<<v<<"="<<u/d*v<<"\n";
			}
			//³¢ÊÔn/i
			d=c/i;
			u=(x+d-1)/d*d;
			v=y+u-x;
			if(Gcd(u,v)==d)
			{
				ans=min(ans,u/d*v);
			//	cout<<u<<"/"<<d<<"*"<<v<<"="<<u/d*v<<"\n";
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
