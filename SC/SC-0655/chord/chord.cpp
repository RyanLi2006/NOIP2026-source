#include<bits/stdc++.h>
#define int long long
using namespace std;
bool pri(int x)
{
	for(int i=1;i*i<=x;i++)
		if(x%i==0) return false;
	return true;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		int a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(pri(a-b))
		{
			int p=a-b;
			int aa=(a-1)/p+1,bb=(b-1)/p+1;
			cout<<aa*bb*p<<endl;
			continue;
		}
		if(a-b<=100000000)
		{
			int res=1e17;
			for(int j=1;j<=a-b;j++) res=min(res,(a+j)*(b+j)/__gcd(a+j,b+j));
			cout<<res<<endl;
		}
	}
	return 0;
}
