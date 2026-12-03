#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
ll egcd(ll x,ll y){
	while(y){
		ll tz=x%y;
		x=y;
		y=tz;
	}
	if(x<0)return -x;
	else return x; 
}
ll kf(ll x){
	ll l=1,r=x-1;
	while(l<r){
		ll mid=(l+r)/2;
		if(mid*mid>=x){
			r=mid;
		}
		else l=mid+1;
	}
	return l;
}
ll mingcd(ll x,ll y){
	ll tz=y/x;
	while((y-tz*x)%(tz-1)!=0) tz--;
	return tz;
}
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b) cout<<a<<endl;
	else if(a*2<b){
		ll u=mingcd(a,b)-1;
		cout<<b+((b-(u+1)*a)/u)<<endl;
	}
	else{
		ll k=(b-a)-(b%(b-a));
		ll sum=b*(a/egcd(b,a));
		b=b+k;a=a+k	;
		ll sum2=b*(a/egcd(b,a));
		cout<<min(sum,sum2)<<endl;
	}
	return;
}
int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
} 
