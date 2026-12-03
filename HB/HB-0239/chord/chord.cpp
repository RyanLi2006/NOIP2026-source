#include<bits/stdc++.h>
#define ll long long
using namespace std;
const unsigned ll RP=ULONG_LONG_MAX;
ll csd,t,n,m;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>csd>>t;
	while(t--){
		cin>>n>>m;
		if(n==m){
			cout<<n<<"\n";
			continue;
		}
		if(n<m) swap(n,m);
		ll t=n-m,ans=n*m;
		for(int i=1;i*i<=t;i++){
			if(t%i==0){
				ll x=(i-(m%i));
				ans=min(ans,(n+x)*(m+x)/i);
				x=((t/i)-(m%(t/i)));
				ans=min(ans,(n+x)*(m+x)/(t/i));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
