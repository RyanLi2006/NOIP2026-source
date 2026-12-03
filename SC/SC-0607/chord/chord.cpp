#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans;
vector<int>p;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b)
		{
			swap(a,b);
		}
		int d=b-a;
		p.clear();
		for(int i=1;i*i<=d;i++)
		{
			if(d%i)
			{
				continue;
			}
			p.push_back(i);
			if(i*i!=d)
			{
				p.push_back(d/i);
			}
		}
		ans=2e18;
		for(auto x:p)
		{
			int nb=x*((b+x-1)/x),na=a+(nb-b);
			ans=min(ans,nb*na/x);
		}
		cout<<ans<<"\n";
	}
	return 0; 
}
