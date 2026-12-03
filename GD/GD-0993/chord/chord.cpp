#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll INF=1e18+5;
int c,t;
ll a,b,ans;
void solve1(){
	while(t--){
		cin>>a>>b;
		cout<<(ll) a*b<<"\n";
	}
	return ;
}
ll ask(ll x,ll y,ll mx){
	for(ll j=y;j<=mx;j+=y){
		if(j%x==0){
			return j;
		}
		if(j>ans) return -1;
	}
	return -1;
}
void solve2(){
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll mx=a*b;
		ans=mx;
		for(ll i=0;i<=mx-b;i++){
			ll nx=ask(a+i,b+i,mx);
			if(nx!=-1) ans=min(nx,ans);
		}
		cout<<ans<<"\n";
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;	
	if(c>=10&&c<=12){
		solve1();
		return 0;
	}
	else{
		solve2();
		return 0;
	}
	
	return 0;
}
