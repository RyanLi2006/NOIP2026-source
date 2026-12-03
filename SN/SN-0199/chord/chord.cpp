#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,T;
ll a,b,r,ans,x;
void check(ll u){
	x=((a+u-1)/u)*u-a,ans=min(ans,(a+x)*(b+x)/u);
	return;
}
void solve(){
	cin>>a>>b,ans=1e18;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a<b)swap(a,b);
	r=a-b;
	for(ll i=1;i*i<=r;i++){
		if(!(r%i))check(i),check(r/i);
	}
	cout<<ans<<'\n';
	return;
}
int main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
//interesting number theory problem.
//miaole.
