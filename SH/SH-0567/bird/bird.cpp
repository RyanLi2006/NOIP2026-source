#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t;
int n,p;
int a[5005];
void solve()
{
	cin>>n>>p;
	long long ans=1;
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
		if(!x)ans=ans*n%mod;
		else	ans=ans*(n+1)%mod;
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}

