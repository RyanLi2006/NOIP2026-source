#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
int c,t;
ll a,b;
ll ans,ansx;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=8e18;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ll y=b-a;
		if(y==0){
			cout<<a<<endl;
			continue;
		}
		for(ll i=1;i*i<=y;i++){
			if(y%i==0){
				ll x=((a+i-1)/i);
				ans=min(ans,x*(x+y/i)*i);
				ll j=y/i;
				x=((a+j-1)/j);
				ans=min(ans,x*(x+y/j)*j);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
} 