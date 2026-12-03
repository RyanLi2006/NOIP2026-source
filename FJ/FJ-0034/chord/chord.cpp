#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,_;
ll a,b,d,ans;
void calc(ll num){
	ll bx=((b+num-1)/num)*num;
	ll x=bx-b;
	ans=min(ans,(a+x)*(b+x)/num);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>_;
	while(_--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a==1){
			cout<<b<<"\n";
			continue;
		}
		ans=1e18;
		d=b-a;
		for (ll i=1;i*i<=d;i++){
			if(d%i==0){
				calc(i);
				calc(d/i);
			}
		}
		cout<<ans<<"\n";
	}
}
//8:46
