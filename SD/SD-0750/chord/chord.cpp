#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,ans,p;
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
void solve(ll d){
//	cout<<d<<' '; 
	ll l=(a+d-1)/d,tmp=-1;
	if(l*(l-p)/d>=ans) return;
	for(ll i=l;i;i++){
		if(gcd(i,p/d)==1){
			tmp=i*d;
			break;
		}
	}
//	cout<<tmp<<"\n";
	if(tmp!=-1) ans=min(ans,tmp*(tmp-p)/d);
}
void Main(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	p=a-b,ans=a*b/gcd(a,b);	
	for(ll i=1;i*i<=p;i++){
		if(p%i) continue;
		solve(i);
		solve(p/i);
	}
	cout<<ans<<"\n";
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		Main();
	} 
	/*^_^*/
	return 0;
}
/*
0 7 
5 11
9 9 
8 3 
3 8
4 13
999999999 1000000000
398999 1198999




*/
