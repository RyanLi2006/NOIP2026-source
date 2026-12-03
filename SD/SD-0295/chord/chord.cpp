#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve()
{
	ll a,b;
	cin >> a >> b;
	
	if (a<b) swap(a,b);
	ll x=a-b;
	if (a%b==0)
	{
		cout << a << "\n";
		return ;
	}
		
	if (a<=1000 && b<=1000)
	{
		ll ans=a*b;
		if (a%b==0)
		{
			cout << a << "\n";
			return ;
		}
		for (ll i=0;i<=a;i++)
		{
			ll t1=a+i,t2=b+i;
			while (t1%t2>0)
			{
				t1%=t2;
				swap(t1,t2);
			}
			ans=min(ans,(a+i)*(b+i)/t2);
		}
		cout << ans << "\n";
	}
	else
	{
		if (x<=b)
		{
			ll t1=a,t2=b,ans;
			while (t1%t2>0)
			{
				t1%=t2;
				swap(t1,t2);
			}
			ans=a*b/t2;
			cout << ans << "\n";
			return ;
		}
		
		while (x/2>b && x%2==0) x/=2;
		cout << a+x-b << "\n";
	}
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int c,t;
	cin >> c >> t;
	while (t--) solve(); 
	return 0;
}
