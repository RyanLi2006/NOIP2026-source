#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/hash_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
typedef long long ll;
const ll MOD=1e9+7;
const ll MAXN=1e6+5;
const ll inf=LONG_LONG_MAX;
void solve()
{
	ll n,m;
	cin>>n>>m;
	if(n==m)
	{
		cout<<n<<"\n";
		return ;
	}
	if(n>m)swap(n,m);
	m-=n;
	ll ans=inf;
	for(ll i=1;i*i<=m;i++)
	{
		if(m%i==0)
		{
			ans=min(ans,((n+i-1)/i*i)*((n+i-1)/i*i+m)/i);
			ans=min(ans,((n+(m/i)-1)/(m/i)*(m/i))*((n+(m/i)-1)/(m/i)*(m/i)+m)/(m/i));
		}
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll T;
	cin>>T;
	cin>>T;
	while(T--)solve();
	return 0;
}
/*

*/
