#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m;
int gcd(int a,int b)
{
	if(!b)return a;
	return gcd(b,a%b);
}
int res(int a,int b)
{
	int d=gcd(a,b);
	return a*b/d;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		int s,ans=LONG_LONG_MAX;
		cin>>n>>m;
		if(n>m)swap(n,m);
		s=m-n;
		if(m%n==0)ans=res(n,m);
		else if(s==1)ans=n*m;
		else
		{
			for(int j=1;j<=sqrt(s);j++)
			{
				if(s%j!=0)continue;
				int x=j,y=s/j,xd=(n+x-1)/j*j,yd=(n+y-1)/y*y;
				if(x!=1)ans=min(ans,res(xd,s+xd));
				ans=min(ans,res(yd,s+yd));
			}
		}
		cout<<ans<<'\n'; 
	}
	return 0;
}