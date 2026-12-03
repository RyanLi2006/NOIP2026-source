#include<bits/stdc++.h>
#define ll long long 
//mian feropen freclose retrn
using namespace std;
int c,T;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		ll a,b,m,k;
		cin>>a>>b;
		ll ans=a*b/__gcd(a,b);
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a<b)
			swap(a,b);
		m=a-b;
		for(int i=1;i<=sqrt(a);i++)
		{
			ll k;
			if((i*b)%m==0)
				k=i*b/m;
			else
				k=i*b/m+1;
			if(k*m%i!=0)
				continue;
			ll x=k*m/i-b;
			if((k+i)*(x+b)>0)
				ans=min(ans,(k+i)*(x+b));
			else
				break;
		}
		cout<<ans<<endl;
	}
	return 0;
}
