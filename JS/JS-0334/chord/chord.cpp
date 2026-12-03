#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll gcd(ll x,ll y)
{
	if(!x) return y;
	return gcd(y%x,x);
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ll a,b,cha,x,res;
		cin>>a>>b;
		if(a==b) 
		{
			cout<<a<<endl;
			continue;
		}	
		if(a>b) swap(a,b);
		cha=b-a;res=cha;
		if(cha>a)
		{
			for(ll i=1;i*i<=cha;i++)
				if(cha%i==0)
				{
					if(i>=a) res=min(res,i);
					if(cha/i>=a) res=min(res,cha/i);
				}
		}
		if(a%res==0) x=0;
		else x=res-(a%res);
		a+=x;b+=x;
		cout<<a*b/gcd(a,b)<<endl;
	}
	return 0;
}

