#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;	
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b)
		{
			swap(a,b);
		}
		if(b-a==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(a==1)
		{
			cout<<b<<'\n';
			continue;
		}
		if(b-a<a)
		{
			ll nb=int(ceil(b*1.0/(b-a))*(b-a));
			cout<<(a+nb-b)*nb/(b-a)<<'\n';
			continue;
		}
		ll out;
		for(ll i=sqrt(b-a);i>=1;i--)
		{
			if((b-a)%i==0 && (b-a)/i>=a)
			{
				out=b+(b-a)/i-a;
				break;
			}
		}
		cout<<out<<'\n';
	}
	return 0;
}
