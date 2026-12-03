#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long lcm(long long x,long long y)
{
	return x*y/__gcd(x,y);
}
void solve()
{
	cin>>a>>b;
	
	if(a>b) swap(a,b);
	long long d=b-a;
	if(__gcd(a,b)==a||b-a==1)
	{
		long long sum=lcm(a,b);
		cout<<sum<<'\n';
		return;
	}
	
	if(d>=a)
	{
		long long dd=d;
		for(int i=2;i*i<=d;i++)
		{
			if(d%i==0)
			{
				if(dd>i&&a<=i) dd=i;
				if(dd>(d/i)&&a<=(d/i)) dd=d/i;
			}
		}
		cout<<lcm(dd,b+(dd-a))<<'\n';
	}
	else
	{
		long long ddd;
		if(a%d==0) ddd=a;
		else ddd=(a/d+1)*d;
		long long sum=lcm(ddd,b+(ddd-a));
		cout<<sum<<'\n';
	}
	
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	
	cin>>c>>t;
	
	while(t--)
	{
		solve();
	}
	
	
	return 0;
}
//3  11->4 12 
//4 13 -> 9 18