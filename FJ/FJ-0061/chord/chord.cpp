#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
int c,T,n;
ll a,b,y,ans;
ll lcm(ll x,ll y){
	ll g=__gcd(x,y);
	return x/g*y;
}
ll calc(ll d){
	ll x=a/d*d;
	if(x<a) x+=d;
	return x*(x+y)/d;
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		y=b-a;
		ans=lcm(a,b);
		for(int i=1;i*i<=y;i++){
			if(y%i==0){
				ans=min(ans,calc(i));
				ans=min(ans,calc(y/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
