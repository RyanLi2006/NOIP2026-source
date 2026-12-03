#include<bits/stdc++.h>
#define FILE(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
using namespace std;
using ll=long long;
ll a[100005];
ll power(ll p,ll a0){
	for(ll i=1;i<=a0;i++){
		p*=p;
	}
	return p;
}
void solve(){
	int n,p;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(n==1){
		cout<<(p+power(p,a[1]))%ll(1e9+7)<<"\n";
		return;
	}
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		solve();
	}
	return 0;
}

