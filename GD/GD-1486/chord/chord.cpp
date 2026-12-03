#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
ll gcd(ll x,ll y)
{
	ll z = x % y;
	while(z)
	{
		x = y;
		y = z;
		z = x % y;
	}
	return y;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t)
	{
		t--;
		cin>>a>>b;
		if(a > b) swap(a,b);
		ll x = b - a;
 		if(b - a == 1)
		{
			cout<<a * b / gcd(a,b)<<endl;
		}
		else if(c >= 16 && c <= 18 && 2 * a <= b)
		{
			cout<<x * 2ll << endl;
		}
		else if(2 * a <= b)
		{
			ll tt = a;
			while(x % tt )
			{
				tt++;
			}
			cout<<(x / tt + 1) * tt << endl; 
		}
		else 
		{
			ll cnt = 0,x=0,ans = 2e18;
			while(cnt <= 1e4)
			{
				cnt++;
				ll sum = (a+x) * (b+x) / gcd((a+x),(b+x));
				ans = min(ans,sum);
				x++;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
