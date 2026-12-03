#include<bits/stdc++.h>
using namespace std;
const int N=5e3+2;
const int mod=1e9+7;
int c,t,n,p;
int a[N];
long long ans;
long long mi[N];
void solve()
{
	ans=0;
	cin>>n>>p;
	for (int i=1;i<=n;i++)
		cin>>a[i];
	mi[0]=1;
	for (int i=1;i<=n;i++)
		mi[i]=mi[i-1]*p%mod;
	for (int i=1;i<=n;i++)
		ans=(ans+mi[i]*a[i]%mod)%mod;
	cout<<ans<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while (t--)
		solve();
	return 0;
} 
