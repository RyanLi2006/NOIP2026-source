#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,ans=0;
void solve(ll c,ll a,ll b){
	for(ll i=1;i<=c/i;i++){
		if(c%i==0){
			ll d=i;
			ll c1=(a+d-1)/d,c2=(b+d-1)/d;
			ll x=c/d;
			ll y=(c2-c1+x-1)/x;
			c2=max(c2,c1+y*x);
			ans=min(ans,c1*c2*d);
			d=c/i;
			c1=(a+d-1)/d,c2=(b+d-1)/d;
			x=c/d;
			y=(c2-c1+x-1)/x;
			c2=max(c2,c1+y*x);
			ans=min(ans,c1*c2*d);
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		ans=1e18;
		solve(b-a,a,b);
		cout<<ans<<"\n";
	}
}
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999
