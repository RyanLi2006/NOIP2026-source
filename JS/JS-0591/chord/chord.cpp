#include<bits/stdc++.h>
#define N 100005
#define ll long long
#define pa pair<int,int>
#define fi first
#define se second
#define ls(v) ((v)<<1)
#define rs(v) (((v)<<1)|1)
using namespace std;
const ll mod=1e9+7;
ll gcd(ll x,ll y){
	return y?gcd(y,x%y):x;
}
ll ge(ll x,ll y,ll p){
	if(x%p!=0)x+=(p-x%p);
	if(y%p!=0)y+=(p-y%p);
	return x*y/p;
}void solve(){
	ll a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}ll ans=1e18;ll p=max(a-b,b-a);
	for(ll i=1;i*i<=p;i++){
		if(p%i==0){
			ans=min(ans,ge(a,b,i));
			ans=min(ans,ge(a,b,p/i));
		}
	}cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}