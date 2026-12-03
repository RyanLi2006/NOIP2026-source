#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int a,b;
int f(int t)
{
	int x=(a+t-1)/t,y=(b+t-1)/t;
	return x*y/__gcd(x,y)*t;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int ci,T;
	cin>>ci>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b) cout<<a<<'\n';
		else
		{
			int d=a-b,ans=1e18;
			for(int i=1;i*i<=d;i++)
				if(d%i==0) ans=min({ans,f(i),f(d/i)});
			cout<<ans<<'\n';
		}
	}
	return 0;
}
