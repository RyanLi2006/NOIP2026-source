#include<bits/stdc++.h>
#define int long long
using namespace std;
int CST,CSN;
int gcd(int a,int b){return b?gcd(b,a%b):a;}
inline int calc(int a,int b,int g)
{
	int x=(int)(ceil(1.0*a/g))*g-a;
	return (a+x)/gcd(a+x,b-a)*(b+x);
}
inline void Solve()
{
	int a,b;cin>>a>>b;
	if(a==b){cout<<a<<'\n';return;}
	if(a>b) swap(a,b);
	//gcd(a+x,b+x)=gcd(a+x,b-a)
	//lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b-a)
	int d=b-a,ans=1e18;
	for(int i=1;i*i<=d;i++)
	{
		if(d%i!=0) continue;
//		cout<<a<<' '<<b<<' '<<i<<' '<<calc(a,b,i)<<'\n';
//		cout<<a<<' '<<b<<' '<<d/i<<' '<<calc(a,b,d/i)<<'\n';
		ans=min(ans,calc(a,b,i));
		ans=min(ans,calc(a,b,d/i));
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>CST>>CSN;
	while(CSN--) Solve();
	return 0;
}
