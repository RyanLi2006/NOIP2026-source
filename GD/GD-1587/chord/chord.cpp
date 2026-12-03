#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		ll x=abs(a-b);
		ll minn=1e18;
		if(x==0)minn=a;
		for(int i=1;i*i<=x;i++)
		{
			ll gd=i;
			ll na=(a%gd==0 ? a : (a/gd+1)*gd);
			ll nb=na-a+b;
			if(__gcd(na,nb)==gd)minn=min(minn,na*nb/gd);
			gd=x/i;
			na=(a%gd==0 ? a : (a/gd+1)*gd);
			nb=na-a+b;
			if(__gcd(na,nb)==gd)minn=min(minn,na*nb/gd);
		}
		cout<<minn<<'\n';
	}	
	return 0;
}

