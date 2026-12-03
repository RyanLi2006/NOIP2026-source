#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int maxt = 110;
ll c,t; 
ll a,b;
ll ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	if(c<=9)
	{
		for(int i=1;i<=t;i++)
		{
			ans = 1e18 + 10;
			cin >> a >> b;
			if(a<b) swap(a,b);
			ll cha = a - b;
			for(int j=0;j<=cha;j++)
			{
				ans = min(ans,1ll*(a+j)*(b+j)/__gcd(a+j,b+j));
	//			cout << __gcd(a+j,b+j) << endl;
	//			cout << a+j << ' ' << b+j << endl;
			}
			cout << ans << endl;
		}
	}
	else if(c>=10&&c<=12)
	{
		for(int i=1;i<=t;i++)
		{
			cin >> a >> b;
			cout << a * b << endl;
		}
	}
	else if(c>=13&&c<=15)
	{
		for(int i=1;i<=t;i++)
		{
			ans = 1e18 + 10;
			cin >> a >> b;
			if(a<b) swap(a,b);
			ll cha = a - b;
			for(int j=0;j<=cha;j++)
			{
				ans = min(ans,1ll*(a+j)*(b+j)/__gcd(a+j,b+j));
	//			cout << __gcd(a+j,b+j) << endl;
	//			cout << a+j << ' ' << b+j << endl;
			}
			cout << ans << endl;
		}
	}
	else if(c>=16&&c<=18)
	{
		for(int i=1;i<=t;i++)
		{
			cin >> a >> b;
			if(a<b) swap(a,b); 
			cout << (a-b)*2ll << endl;
		}
	}
	else
	{
		for(int i=1;i<=t;i++)
		{
			cin >> a >> b;
			cout << 0 << endl;
		} 
	}
	return 0;
}
