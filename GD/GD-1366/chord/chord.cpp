#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}
int lcm(int a,int b)
{
	return a*b/gcd(a,b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b-a==1)
		{
			cout<<a*b<<'\n';
			continue ;
		}
		int k=b-a;
		if(a==b)
		{
			cout<<a<<'\n';
			continue ;
		}
		int ans=1e18;
		for(int i=1;i*i<=k;i++)
		{
			if(k%i!=0) continue ;
			int j=i;
			int l=b/j;
			l*=j;
			if(l<b) l+=j;
			int r=a+l-b;
			ans=min(lcm(l,r),ans);
			j=k/i;
			l=b/j;
			l*=j;
			if(l<b) l+=j;
			r=a+l-b;
			ans=min(lcm(l,r),ans);
		}
		cout<<ans<<'\n';
	}
}
