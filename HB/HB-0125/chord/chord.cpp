#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(b<a)
			swap(a,b);
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		int k=b/a;
		int x;
		while(b-k*a<k-1 ||(k-1!=0 && (b-k*a)%(k-1)!=0) )
		{
			k--;
		}
		if(k-1!=0)
		{
			x=(b-k*a)/(k-1);
			cout<<(b+x)<<"\n";
		}
		else
		{
			int h=b-a;
			int l=a/h;
			if(a%h==0)
				l--;
			int ka=(l+1)*h;
			int kb=ka+h;
			cout<<ka/__gcd(ka,kb)*kb<<"\n";
		}
		
	}
	return 0;
}
