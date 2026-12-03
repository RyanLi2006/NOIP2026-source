#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fre(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
ll cc,t;
ll a,b;
ll c;
ll o1,o2;
ll ans;
void check(ll x)
{
	ll y=c/x;
	o1=(a-1)/x+1;
	o2=o1+y;
	ans=min(ans,o1*o2*x);
}
int main()
{
	fre(chord);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cc>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		ans=5e18;
		if(a>b)
		{
			swap(a,b);	
		}	
		c=b-a;
		for(ll i=1;i<=sqrt(c);i++)
		{
			if(c%i==0)
			{
				check(i);
				if(c%(c/i)==0&&c!=i*i)
				{
					check(c/i);
				}
			}
		}
		cout<<ans<<"\n";
	}
	
	
	return 0;
}
