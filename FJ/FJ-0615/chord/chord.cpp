#include<bits/stdc++.h>//²»ÒªÐ´x0,y1,next
using namespace std;//
#define edl '\n'
#define ctn continue
typedef long long ll;
ll c,t,a,b;
ll work(ll m)
{
	ll la=(a+m-1)/m*m,lb=la-a+b;
	return la*lb/__gcd(la,lb);
}
int main()
{
#ifndef zy2012
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#else
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<edl;ctn;
		}
		if(a>b)swap(a,b);
		if(a==1)
		{
			cout<<a*b<<edl;ctn;
		}
		ll n=(b-a),ans=4e18+5;
		for(int i=1;i*i<=n;i++)
			if(n%i==0)
			{
				ans=min(ans,min(work(i),work(n/i)));
			}
		cout<<ans<<edl;
	}
	return 0;
}

