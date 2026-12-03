#include<bits/stdc++.h>
using namespace std;

#define int long long

int gcd(int a, int b)
{
	if(b==0)return a;
	return gcd(b, a%b);
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c, t;
	cin>>c>>t;
	while(t--)
	{
		int a, b, ans=1e18, id;
		cin>>a>>b;
		int x=max(a, b), y=min(a, b);
		int cha=x-y;
		if(x%y==0)
		{
			cout<<x*y/gcd(x, y)<<'\n';
			continue; 
		} 
		if(x>2*y)
		{
			int o=y-y%cha;
			cout<<(x+o)*(y+o)/gcd(x+o, y+o)<<'\n';
			continue;
		}
		int k=y/cha+(y%cha!=0);
		int o=k*cha-y;
		cout<<(x+o)*(y+o)/gcd(x+o, y+o)<<'\n';
	}
 } 
