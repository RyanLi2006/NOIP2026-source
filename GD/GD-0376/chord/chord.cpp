#include<bits/stdc++.h>
#define ll long long
#define endl "\n"
using namespace std;
ll erfen(ll a,ll der)
{
	ll l=1,r=1000000005,ans=0;
	while(l<=r)
	{
		ll mid=(l+r)>>1;
		if(der*mid>=a)
		{
			ans=der*mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,t;cin>>c>>t;
	for(int o=1;o<=t;o++)
	{
		ll a,b;cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a>b)swap(a,b);
		ll der=b-a;
		
		ll n=erfen(a,der);//找大于等于a的最小的der的倍数
		ll ans=n*(n+der)/der;
		
		if(a<=der)//可以使der是a的倍数 
		{
			ll m=der;//der的大于等于a的最小非一因数
			for(ll i=2;i*i<=der;i++)
			{
				if(der%i==0 && i>=a)m=min(m,i);
				if(der%i==0 && der/i>=a)m=min(m,der/i);
			}
			ans=min(ans,m+der);
		}
		ans=min(ans,a*b/__gcd(a,b));
		cout<<ans<<endl;
	}
	return 0;
}
