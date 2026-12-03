#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+5;
int C,T;
ll gd(ll x,ll y){
	if(y==0) return x;
	return gd(y,x%y);
}
ll ans;
ll x,y;
void mk(ll t,ll s){
	ll a=(x-1)/t+1,b=(y-1)/t+1;
	b=max(a+s,b);a=max(b-s,a);
	ans=min(ans,t*a*b);
}
void solve(){
	cin>>x>>y;
	if(x>y) swap(x,y);
	if(y%x==0){
		cout<<y<<'\n';
		return ;
	}
	ll d=y-x;ans=x*y/gd(x,y);
	for(ll i=1;i*i<=d;i++){
		if(d%i!=0) continue;
		ll s=d/i;
		mk(i,s);mk(s,i);
	}
	cout<<ans<<'\n'; 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
} 