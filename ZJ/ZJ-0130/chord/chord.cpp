#include<bits/stdc++.h>
using namespace std;
#define int long long
 int n,m,d,ans=1e18;
int getsum(int x){
	int u=(n+x-1)/x*x,v=(m+x-1)/x*x;
	return u/__gcd(u,v)*v;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int _;
	cin>>_>>_;
	while(_--){
		cin>>n>>m;
		if(n==m){
			cout<<n<<"\n";
			continue;
		}
		d=abs(n-m);
		ans=1e18;
		for(int i=1;i*i<=d;i++){
			if(d%i)continue;
			ans=min(ans,getsum(i));
			ans=min(ans,getsum(d/i));
		}
		cout<<ans<<"\n";
	}
	return 0;
}