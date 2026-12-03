#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,g,d,ans;
void solve()
{
	cin>>a>>b,ans=a*b/__gcd(a,b);
	if(a>b) swap(a,b);
	d=b-a;
	for(int i=1;i*i<=d;i++) if(!(d%i))
	{
		if(a%i==b%i) ans=min(ans,(a/i+1)*(b/i+1)/__gcd(a/i+1,b/i+1)*i);
		if(a%(d/i)==b%(d/i)) ans=min(ans,(a/(d/i)+1)*(b/(d/i)+1)/__gcd(a/(d/i)+1,b/(d/i)+1)*(d/i));
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
}
