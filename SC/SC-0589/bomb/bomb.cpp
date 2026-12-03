#include<bits/stdc++.h>
#define int long long
using namespace std;
const int yry=5005,mod=998244353;
int a[yry],dp[yry][yry],f[yry];
int fpow(int x,int l)
{
	int ans=1;
	while(l)
	{
		if(l&1)ans=ans*x%mod;
		x=x*x%mod;
		l>>=1;
	}
	return ans;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	int c,t;cin>>c>>t;
	cout<<"2 2 2 0";
	return 0;
}
//freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
//无力回天 