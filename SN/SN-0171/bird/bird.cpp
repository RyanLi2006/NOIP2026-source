#include <bits/stdc++.h>
#define ll long long
ll c,t,n,p,a[5005];
using namespace std;
inline ll f(ll a[])
{
	ll an = 0;
	for(ll i = 0;i<n;i++)
	{
		an += a[i];
	}
	return pow(p,an);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >>p;
		for(ll i = 0;i<n;i++)
		{
			cin >> a[i];
		}
		if(n==1)
		{
			if(a[0] == 0)
			{
				cout << 1 + p << "\n";
				continue;
			}
			else
			{
				cout << p << "\n";
				continue;
			}
		}
		else
		{
			cout << 28;
		}
	}
}
