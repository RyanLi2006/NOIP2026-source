#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
int c,t;
ll a,b,ans=0,d=0;
ll mxt(ll x,ll y)
{
	return x/__gcd(x,y)*y;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) 
		{
			d=a;
			a=b;
			b=d;	
		}
		if(a==b) 
		{
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1) 
		{
			cout<<a*b<<'\n';	
			continue;
		}
		if(a==__gcd(a,b)||b==__gcd(a,b))
		{
			cout<<mxt(a,b)<<'\n';
			continue;
		}
		ans=1e18;
		for(ll i=0;i<=(a-b);i+=__gcd(a+i,b+i))
		{
			ans=min(ans,mxt(a+i,b+i));
			//cout<<"ans="<<ans<<endl;
			}	
		cout<<ans<<'\n';
	}
	return 0;
}
