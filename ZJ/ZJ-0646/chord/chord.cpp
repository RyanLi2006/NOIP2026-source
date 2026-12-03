#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll solve(ll a,ll b)
{
	if((a-b)<=100000000) 
	{
		ll res[10005];
		ll idx=1;
		ll x=a;
		while(a>0)
		{
			a-=b;
			res[idx]=a;
		//	cout<<res[idx]<<"\n";
			idx++;
		}
		for(int j=1;j<=idx;j++)
		{
			if(__gcd(x+res[j],b+res[j])!=1)
			{
				return (x+res[j]);
			}
		}
	}
	else
	{
		ll res=a%b;
		return res+a;	
	}
/*
1999999874
1000000000

*/
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(b>a) swap(a,b);
		if(a==b)
		{
			cout<<a<<"\n";
		}
		else if(b==1) cout<<a<<"\n";
		else if(a==b+1)
		{
			cout<<a*b<<"\n";
		}
		else
		{
			cout<<solve(a,b)<<"\n";
			/*
			ll res=a-b;
			if(res>=b)
			{
				ll res1=res-b;
				a+=res1;
				b+=res1;
				cout<<lcm(a,b)<<"\n";
			}
			*/
		}
	}
	return 0;
}
//159778
//
