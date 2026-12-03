#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int a,int b)
{
	return b==0?a:gcd(b,a%b);
}
void solve()
{
//	a=rand()%10000+1,b=rand()%10000+1;
//	cout<<a<<' '<<b<<'\n';
//	int tt=a*b/gcd(a,b),ans=8e18;
//	for(int i=0;i<=tt;i++)
//	{
//		ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
//	}
//	cout<<":"<<ans<<' ';
	cin>>a>>b;
	if(a==b)
	{
//		ans=a;
		cout<<a<<'\n';
//		if(a!=ans)exit(0);
		return ;
	}
	if(a>b)swap(a,b);
	int t=b-a;
	if(a*2<=b)
	{
		int minn=8e18;
		for(int i=1;i*i<=t;i++)
		{
			if(t%i==0&&t/i>=a)
			{
				minn=min(minn,t/i);
			}
			if(t%i==0&&i>=a)
			{
				minn=min(minn,i);
			}
		}
//		if(minn+t!=ans)exit(0);
		cout<<minn+t<<'\n';
		return ;
	}
	a=(a+t-1)/t*t;
	b=a+t;
//	if(a*b/gcd(a,b)!=ans)exit(0);
	cout<<a*b/gcd(a,b)<<'\n';
}
signed main()
{
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
//	srand(time(0));
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t=1;
	cin>>c>>t;
	while(t--)
	{
//		cout<<setw(10)<<i<<":";
		solve();
	}
}
