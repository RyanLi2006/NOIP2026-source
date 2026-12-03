#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5,Mod=998244353;
void solve(){
	int a,b;
	cin>>a>>b;
	int ans=a/__gcd(a,b)*b;
	int t=abs(b-a);
	for(int i=1;i*i<=t;i++){
		if(t%i!=0)
			continue;
		int x=i-a%i;
		if(x==i)
			x=0;
		int c=x+a,d=x+b;
		ans=min(ans,c/__gcd(c,d)*d);
		x=t/i-a%(t/i);
		if(x==t/i)
			x=0;
		c=x+a,d=x+b;
		ans=min(ans,c/__gcd(c,d)*d);
	}
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t=1;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}
