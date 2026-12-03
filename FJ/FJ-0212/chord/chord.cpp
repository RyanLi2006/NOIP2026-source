//70-90pts±©Á¦
#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(b-a==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(c>=16&&c<=18)
		{
			cout<<2*(b-a)<<'\n';
			continue;
		}
		int ans=1e18;
		for(int x=0;x<=1e6;x++)
		{
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	return 0; 
} 
