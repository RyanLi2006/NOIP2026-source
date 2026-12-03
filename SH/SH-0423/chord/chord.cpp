#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll deal(ll p,ll d)
{
	if(p%d==0)
		return 0;
	return d-p%d;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		ll num=b-a,mn=a/__gcd(a,b)*b;
		for(int i=1;i<=sqrt(num);i++)
			if(num%i==0)
			{
				ll tmp=deal(a,i);
				ll js=(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp);
				mn=min(mn,js);
				tmp=deal(a,num/i);
				js=(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp);
				mn=min(mn,js);
			}
		cout<<mn<<'\n';
	}
	return 0;
} 
