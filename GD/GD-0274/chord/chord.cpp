#include<iostream>
#include<stdio.h>
#include<algorithm>
#include<string.h>
#include<vector>
#include<math.h>
#define endl '\n'
using namespace std;
using ll=long long;
const ll INF=1e16;
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll k=a-b;
	ll x=INF;
	if(k==0){
		cout<<a<<endl;
		return ;
	}
	if(k<b){
		ll s=b/k;
		if(s*k<b) s++;
		k=s*k;
	}
	for(ll i=1;i<=k/i;i++){
		if(k%i==0){
			ll j=k/i;
			if(k/i-b>=0) x=min(x,k/i-b);
			if(k/j-b>=0) x=min(x,k/j-b);
		}
	}
	cout<<lcm(a+x,b+x)<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
