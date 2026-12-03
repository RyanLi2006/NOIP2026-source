#include <bits/stdc++.h>
#include <ctime>
using namespace std;
using ll = long long;
ll c,t;
ll gcd(ll x,ll y)
{
	if(y>x) swap(x,y);
	while(true)
	{
		ll temp=x%y;
		if(temp==0) return y;
		x=y;
		y=temp;
	}
}
ll lcn(ll x,ll y)
{
	return (x*y)/gcd(x,y);
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		 
		ll a,b;
		cin>>a>>b;
		if(abs(a-b)==1)
		{
			cout<<a*b<<'\n';
			continue;
		}

		
		ll ans=lcn(a,b);
		for(int x=1;x<=max(a,b);x++){
			ans=min(ans,lcn(a+x,b+x));
		}
		cout<<ans<<'\n';
		
	}
	
	
	return 0;
 } 
