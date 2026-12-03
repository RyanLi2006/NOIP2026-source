#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,a,b,e,r,x,ans;
ll gcd(ll x,ll y)
{
	if(x%y==0) return y;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0)
		{
			cout<<a<<endl;
			continue;
		}
		if(a-b==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		e=a-b;
		ans=a*b/gcd(a,b);
		r=sqrt(e);
		for(ll i=1;i<=r;i++)
		{
			if(e%i) continue;
			x=e/i;
			x=x-a%x;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout<<ans<<endl;
	}
	return 0;
}