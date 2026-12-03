#include<bits/stdc++.h>
using namespace std;
//#define int long long
using ll=long long;

const ll inf=8e18;
ll a,b;
ll ans=inf;

void solve(){
	cin>>a>>b;
	ans=inf;
	if(a<b) swap(a,b);
	ans=(ll)a/__gcd(a,b)*b;
	for(int i=1;i<=(a-b)/i;i++){
		if((a-b)%i==0){
			{
				int k=i;
				int x=(b+k-1)/k*k-b;
				ans=min(ans,(ll)(a+x)/__gcd(a+x,b+x)*(b+x));
			}
			{
				int k=(a-b)/i;
				int x=(b+k-1)/k*k-b;
				ans=min(ans,(ll)(a+x)/__gcd(a+x,b+x)*(b+x));
			}
		}
	}
	cout<<ans<<'\n';
}

signed main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	
	
	return 0;
}