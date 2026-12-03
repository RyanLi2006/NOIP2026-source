#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,x,y;
int solve(int k)
{
	int add=((x+k-1)/k*k)-x;
	return (x+add)*(y+add)/__gcd(x+add,y+add);
}
void solve()
{
	int ans=1e18;
	cin>>x>>y;
	if(x>y) swap(x,y);
	if(x==y||y%x==0) cout<<y<<"\n";
	else if(y==x+1) cout<<x*y<<"\n";
	else
	{
		int diff=y-x;
		for(int i=1;i*i<=diff;i++)
			if(diff%i==0)
			{
				ans=min(ans,solve(i));
				if(diff/i!=i) ans=min(ans,solve(diff/i));
			}
		cout<<ans<<"\n";
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}