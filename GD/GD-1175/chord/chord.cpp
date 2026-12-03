#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int x,int y)
{
	if(x==0) return y;
	return gcd(y%x,x);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		int ans=1e13;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		int c=b-a;
		if(c<a) 
		{
			a=(a/c+(a%c!=0))*c;
			b=a+c;
			cout<<a*b/gcd(a,b)<<"\n";
			continue;
		}
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				if(i>=a) ans=min(ans,i);
				if(c/i>=a) ans=min(ans,c/i);
			}
		}
		cout<<c+ans<<"\n";
	}
	return 0;
}
