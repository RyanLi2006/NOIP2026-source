#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll op,t,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>op>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)
			swap(a,b);
		ll cc=a-b;
		ll c=cc;
		if(a%b==0)
		{
			cout<<a<<'\n';
			continue;
		}
		while(c%2==0)
		{
			c/=2;
		}
		ll aa,bb;
		if(b%c==0)
			bb=b;
		else
			bb=((b/c)+1)*c;
		aa=a+bb-b;
		ll ans1=__gcd(aa,bb);
		ll ans=aa*bb/ans1;
		while(bb%cc!=0)
		{
			bb+=c;
			aa=a+bb-b;
			ans1=__gcd(aa,bb);
			ans=min(ans,aa*bb/ans1);
		}
		cout<<ans<<'\n';
	}
	return 0;
}