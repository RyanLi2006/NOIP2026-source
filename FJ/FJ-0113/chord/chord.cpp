#include <bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a == b)
		{
			cout << a << endl;
			continue;
		}
		if(a > b) swap(a,b);
		ll d = b-a, mn = 1e18;
		for(ll i=1; i*i<=d; i++)
		{
			if(d%i) continue;
			ll j = i;
			ll A = (a-1)/j+1, B = (b-1)/j+1;
			mn = min(mn,A*B*j);
			j = d/i;
			A = (a-1)/j+1, B = (b-1)/j+1;
			mn = min(mn,A*B*j);
		}
		ll A = (a-1)/d+1, B = (b-1)/d+1;
		mn = min(mn,A*B*d);
		cout << mn << endl;
	}
}
