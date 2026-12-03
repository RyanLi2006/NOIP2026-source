#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, q;
	cin>>c>>q;
	while(q--)
	{
		int x, y;
		cin>>x>>y;
		if(x>y) swap(x, y);
		if(x==y)
		{
			cout<<x<<'\n';
			continue;
		}
		if(y%x==0)
		{
			cout<<y<<'\n';
			continue;
		}
		int del=y-x;
		if(x>=del)
		{
			if(x%del==0) cout<<x*y/__gcd(x, y)<<'\n';
			else
			{
				int t=del-x%del;
				cout<<(x+t)*(y+t)/__gcd(x+t, y+t)<<'\n';
			}
			continue;
		}
		int ans=del;
		for(int i=2;i*i<=del;i++)
			if(del%i==0)
			{
				if(i>=x) ans=min(ans, i);
				if(del/i>=x) ans=min(ans, del/i);
			}
		int t=ans-x;
		cout<<(x+t)*(y+t)/__gcd(x+t, y+t)<<'\n';
	}
	return 0;
}