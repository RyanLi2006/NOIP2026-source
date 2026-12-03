#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a,b;
inline void sol(){
	cin>>a>>b;
	if(a==b){ // 这里要特判 delta=0 ! 
		cout<<a<<'\n';
		return; 
	} 
	ll g=__gcd(a,b);
	if(a>b)swap(a,b);
	ll delta=b-a;
	if(delta==1){
		ll re=a/g*b;
		cout<<re<<'\n';
		return;
	}
/* 
	if(a<=delta){
	 for(int i=a;i<=delta;i++){
		 if(delta%i==0){
		 	ll x=i-a;
		 	ll re=b+x;
	 		cout<<re<<'\n';
		 	return;
		 }
	 }
	 return;
 }
 // 900000001 999999991 
	// 10999998900 
	// 这咋算的
*/
 
 // 原先的 gcd = g = gcd(b-a,a)
	// +x 后变为 gcd(b-a,a+x)
	// 所以处理出 delta = b-a
	// 然后根据 delta 来算
	
	// (a+x)(b+x) / gcd(delta,a+x)
	// ab+x(a+b)+x^2 / gcd(delta,a+x)
	
	// -(a+b)/2 < 0
	// 所以 ab+x(a+b)+x^2 单调递增
	// 肯定是在 a+x 与 delta 不互质时好一点
	// 或者更进一步
	// gcd(delta,a+x)=delta OR a+x 时更优 
	if(a<=delta){
		ll ans=1e18;
	 for(ll i=1;i*i<=delta;i++){ // 这里需要取到 1 
		 if(delta%i==0){
		 	if(i>=a){
		 	 ll x=i-a;
		 	 ll re=b+x;
		 	 ans=min(re,ans);
		  }
		  if(delta/i>=a){
		  	ll j=delta/i;
		  	ll x=j-a;
		  	ll re=b+x;
		  	ans=min(ans,re);
				}
		 }
	 }
	 cout<<ans<<'\n';
	 return;
 }else{
 	ll ans=a/g*b;
	 ll base=(a+delta-1)/delta;
	 ll v=base*delta;
	 ll x=v-a;
	 ans=min(ans,(a+x)/delta*(b+x));
	 cout<<ans<<'\n';
	 return;
	} 
	return;
}
/*
0 4
1 1
1000 1
4 13
999 1000

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int testid,cases;cin>>testid>>cases;
	while(cases--)sol();
	return(0);
	cout<<"rp++"; 
}
