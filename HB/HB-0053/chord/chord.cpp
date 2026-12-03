#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1000000000000000000ll;
int cid,t;
ll a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cid>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a<b) swap(a,b);
		ll x=a-b,s=x,ans;
		for(ll i=1;i*i<=x;i++)
		{
			if(x%i==0)
			{
				if(i>=b) s=min(s,i);
				else if(x/i>=b) s=min(s,x/i);
			}
		}
		if(a%s!=0)
		{
			a=(a/s+1)*s;
			b=(b/s+1)*s;
		}
		ans=a/s*b;
		cout<<ans<<'\n';
	}
	return 0;
}
