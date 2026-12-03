#include<bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
const ull INF=2e18;
int cid,t;
long long n,m; 
void solve()
{
	cin>>n>>m;
	long long d=abs(n-m);
	ull ans=INF;
	if(d==0)
	{
		cout<<n<<"\n";
		return;
	}
	for(long long i=1;i*i<=d;i++)
	{
		if(d%i==0)
		{
			long long z=i,x=(n%z==0?0:(z-n%z));
			ans=min(ans,(ull)(n+x)*(m+x)/z);
			z=d/i,x=(n%z==0?0:(z-n%z));
			ans=min(ans,(ull)(n+x)*(m+x)/z);
		}
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>cid>>t;
	while(t--) solve();
	return 0;
}
