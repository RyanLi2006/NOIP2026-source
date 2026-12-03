#include<bits/stdc++.h>
#define dbg(x) cerr<<#x<<"="<<x<<"\n";
#define pii pair<int,int>
#define ft first
#define sc second
#define bg begin
#define sz size
#define ed end
#define pb push_back
#define int long long
using namespace std;
typedef long long lli;
typedef double lf;
inline int lcm(int a,int b)
{
	return a/__gcd(a,b)*b;
}
signed main()
{
	ios::sync_with_stdio(0);
	cout.tie(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(abs(a-b)==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		int gcd=__gcd(a,b);
		int r=a/gcd*b,ans=r,dlt=b-a;
		//if(b==999999991)dbg(ans)
		for(int i=1;i*i<=dlt;i++)
		{
			if(dlt%i!=0)continue;
			int l=i,r=dlt/i;
			//if(dlt/l>=a)ans=min(ans,b+(dlt/l)-a);
			//if(dlt/r>=a)ans=min(ans,b+(dlt/r)-a);
			int t=ceil(1.0*a/r);
			//dbg(r*t-a)
			//dbg(t)
			ans=min(ans,lcm(b+(r*t)-a,(r*t)));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
