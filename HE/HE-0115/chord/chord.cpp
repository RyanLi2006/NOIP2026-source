#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll sum=b-a;
		ll ans;
		if(b%a==0)
		{
			ans=b;
		}
		else if(a<sum)
		{
			ll x=sum%a;
			ll y=sum/a;
			while(x%y!=0)
			{
				if(y==1)break;
				x+=a;
				y--;
			}
			ll res=x/y;
			ll cnt=__gcd(a+res,b+res);
			ans=(a+res)/cnt*(b+res);
		}
		else
		{
			ll x=a%sum;
			ll y=sum-x;
			if(x==0)y=0;
			ll cnt=__gcd(a+y,b+y);
			ans=((a+y)/cnt)*(b+y);
		}
		cout<<ans<<'\n';
	}
	return 0;
}

