#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+10;
ll gcd(ll a,ll b){
	if(a<b) swap(a,b);
	if(!b) return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
ll isp[N],pri[N],pcnt;
void euler(ll n){
	for(ll i=2;i<=n;i++) isp[i]=1;
	pcnt=0;
	for(ll i=2;i<=n;i++){
		if(isp[i]) pri[++pcnt]=i;
		for(ll j=1;j<=pcnt;j++){
			if(i*pri[j]>n) break;
			isp[i*pri[j]]=0;
			if(i%pri[j]==0) break;
		}
	}
}
bool judge(ll x){
	for(ll i=1;i<=pcnt;i++){
		if(x%pri[i]==0) return 0;
	}
	return 1;
}
ll fun(ll a,ll x){
	if(a>x) return lcm(((a-1)/x+1)*x,((a-1)/x+1)*x+x);
	else if(a==1) return a+x;
	else return 2*x;
}
ll a,b;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==1){
		cout<<b<<"\n";
		return;
	}
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	ll tmp=b-a,ans=(b-a)*fun((a-1)/(b-a)+1,1);
	for(ll i=1;i<=pcnt;i++){
		if(tmp%pri[i]==0){
			ll m=(b-a)/pri[i];
//			cout<<pri[i]<<" "<<m<<"*"<<"fun("<<(a-1)/m+1<<","<<(b-a)/m<<")="<<m*fun((a-1)/m+1,(b-a)/m)<<"\n";
			ans=min(ans,m*fun((a-1)/m+1,(b-a)/m));
			while(tmp%pri[i]==0) tmp/=pri[i];
		}
		if(tmp==1) break;
	}
//	cout<<tmp<<"ababab\n";
	if(tmp!=1) ans=min(ans,tmp*fun((a-1)/tmp+1,(b-a)/tmp));
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	euler(100000);
//	cout<<pri[100]<<"\n";
	ll c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
