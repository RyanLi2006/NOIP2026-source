#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b;
ll n=7000000;
ll qwq(ll x,ll y)
{
	if(x%y==0) return y;
	return qwq(y,x%y);
}
bool awa(ll x)
{
	for(ll i=2;i*i<=x;i++)
	{
		if(x%i==0) return 0;
	}
	return 1;
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(ll k=0;k<t;k++)
	{
		cin>>a>>b;//4 13
		if(b>a) swap(a,b);
		ll ans=a*b/qwq(a,b);
		if(a-b>n/t&&awa(a-b))
		{
			for(ll i=a-b;i>=1;i--)
			{
				ans=min(ans,(a+i)*(b+i)/qwq(a+i,b+i));
				if(qwq(a+i,b+i)==a-b) break;
			}
			cout<<ans<<endl;
			continue;
		}
		for(ll i=a-b;i>=1;i--)
		{
			if(a-b-i>n/t) break;
			ans=min(ans,(a+i)*(b+i)/qwq(a+i,b+i));
		}
		cout<<ans<<endl;
	}
	return 0;
}
