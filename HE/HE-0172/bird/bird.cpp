#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t,c;
ll a,b;
int main()
{
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ll ans=a*b;
		if(a>b)
		{
			swap(a,b);
		}
		ll len=b-a;
		if(len==0||a==1)
		{
			cout<<b<<'\n';
		}
		else
		{
			
			for(ll x=0;x<=len;x++)
			{
				ll s=a+x;
				ll g=__gcd(s,len);
				if(g!=1)
				{
					ans=min(s/g*(b+x),ans);
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
