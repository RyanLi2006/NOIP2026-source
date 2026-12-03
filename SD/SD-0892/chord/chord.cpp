#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
void solve(){
	cin>>a>>b;
	if(abs(a-b)==1){
		cout<<a*b<<"\n";
		return;
	}
	int ans=1e18;
	for(int x=0;x<=abs(a-b);x++) ans=min(ans,(a+x)*(b+x)/__gcd((a+x),(b+x)));
	cout<<ans<<"\n";
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
