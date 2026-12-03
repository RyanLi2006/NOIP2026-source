#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
ll c,T,a,b,ans;
ll Gcd(ll x,ll y)
{
	if(x<y) swap(x,y);
	if(x%y==0) return y;
	else return Gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a-b-b<0)
		{
			cout<<a*b/Gcd(a,b)<<endl;
			continue;
		}
		if(a-b<=1000000)
		{
			ans=inf;
			for(ll i=0;i<=a-b;i++)
			{
//				if((a+i)*(b+i)/Gcd(a+i,b+i)<ans) cout<<i<<" "<<endl;
				ans=min(ans,(a+i)*(b+i)/Gcd(a+i,b+i));
			}
			cout<<ans<<endl;
			continue;
		}
		ll x=a-b-b;
		ll ans=(a+x)*(b+x)/Gcd(a+x,b+x);
		cout<<ans<<endl;
	}
	return 0;
}
