#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,ans;
ll gcd(ll u,ll v){
	ll m=u,n=v,r;
	while(m!=0){
		if(m<n) swap(m,n);
		m=m%n;
	}
	r=u/n*v;
	return r;
}
void solveBF(){
	for(ll x=0;x<=a*b;x++) ans=min(ans,gcd(a+x,b+x));
	return;
}
void solveBFPRO(){
	if(a<b) swap(a,b);
	ll d=a-b;
	if(d==0){
		ans=a;
		return;
	}
	ll xmx=d-a%d;
	for(ll x=0;x<=xmx;x++) ans=min(ans,gcd(a+x,b+x));
	return;
}
void solveTPA(){
	ans=a*b;
	return;
}
void solveTPB(){
	if(a<b) swap(a,b);
	ll d=a-b;
	if(d==0){
		ans=a;
		return;
	}
	ll xmx=d-a%d;
	for(ll x=0;x<=xmx;x++) ans=min(ans,gcd(a+x,b+x));
	return;
}
void solveTPC(){
	if(a<b) swap(a,b);
	ll d=a-b;
	if(d==0){
		ans=a;
		return;
	}
	ll nm=a/d;
	ans=d*(nm)*(nm+1);
	ans=min(ans,gcd(a,b));
	return;
}
void solve(){
	if(a<b) swap(a,b);
	ll d=a-b;
	if(d==0){
		ans=a;
		return;
	}
	ll nm=a/d;
	ans=d*(nm)*(nm+1);
	ans=min(ans,gcd(a,b));
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	for(ll k=1;k<=t;k++){
		cin>>a>>b;
		ans=1000000000000000018;
		if(c>=1&&c<=3) solveBF();
		if(c>=4&&c<=9) solveBFPRO();
		if(c>=10&&c<=12) solveTPA();
		if(c>=13&&c<=15) solveTPB();
		if(c>=16&&c<=18) solveTPC();
		if(c>=19&&c<=20) solve();
		cout<<ans<<endl;
	}
	return 0;
} 
