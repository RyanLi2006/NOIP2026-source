#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		ll a,b,f;
		cin>>a>>b;
		ll ans=1e18;
		if(a<b)swap(a,b);
		ll d=a-b;
		if(d==1)cout<<a*b<<'\n';
		else if(d==0)cout<<a<<'\n';
		else 
		{
			for(int i=0;i<=d;i++)
		    {
			    f=(a+i)*(b+i)/(__gcd(a+i,b+i));
			    ans=min(ans,f);
		    }	
		cout<<ans<<'\n';
		}
	}
}
