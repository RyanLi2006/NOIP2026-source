#include <bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int c,t,n,p,ans,a[5],dp[5][5][5];

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>p;	
		for(int i=1;i<=n;i++) cin>>a[i];
		p%=mod;
	}
	return 0;
}
