#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(llabs(a-b)==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		ll k=llabs(a-b);
		if(a<b)swap(a,b);
		ll ans=a*b/__gcd(a,b);
		for(ll i=1;i*i<=k;i++)
		{
			if(k%i!=0)continue;
			ll x=a/i;
			if(a%i!=0)
				x++;
			x=x*i-a;
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			i=k/i;
			x=a/i;
			if(a%i!=0)
				x++;
			x=x*i-a;
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			i=k/i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
