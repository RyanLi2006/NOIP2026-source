#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e6;
ll c,t;
ll line[N+5],ct;
void get(ll a){
	for(ll i=1;i*i<=a;i++){
		if(a%i==0){
			line[++ct]=i;
			line[++ct]=a/i;
		}
	}
}
ll calc(ll a,ll b,ll x,ll gd){
	return (a+x)/gd*(b+x);
}
void solve(){
	ll a,b,ans=0x3f3f3f3f3f3f3f3f;
	cin>>a>>b;
	ll cha=abs(a-b);
	if(cha==0){
		cout<<calc(a,b,0,a)<<"\n";
		return ;
	}
	ct=0;
	get(cha);
	for(int i=1;i<=ct;i++){
//		cout<<line[i]<<"\n";
		ll nx=(b+line[i]-1)/line[i]*line[i]-b;
		ll res=calc(a,b,nx,line[i]);
		ans=min(ans,res);
	}
	cout<<ans<<"\n";
	return ;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
