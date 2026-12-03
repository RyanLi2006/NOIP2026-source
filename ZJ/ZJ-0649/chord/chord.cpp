#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,a,b,d;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a;
		ll ans=2e18;
		if(a==b) ans=a;
		for(int i=1;i*i<=d;i++)
		{
			auto check=[&](int x)
			{
				ll a1=(a+x-1)/x*x,b1=(b+x-1)/x*x;
				ans=min(ans,a1*b1/x);
			};
			if(d%i==0) check(i),check(d/i);
		}
		cout<<ans<<"\n";
	}
}