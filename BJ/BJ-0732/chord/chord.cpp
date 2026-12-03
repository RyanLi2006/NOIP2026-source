#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
ll wk(ll i,ll a,ll b){
	return lcm(a+i,b+i);
}
ll three(ll l,ll r,ll a,ll b){
	while(r-l>3){
		ll m1=l+(r-l+1)/3;
		ll m2=r-(r-l+1)/3;
		if(wk(m1,a,b)<wk(m2,a,b))l=m1;
		else r=m2;
	}
	ll minn=1e18;
	for(int i=l;i<=r;i++){
		ll k=lcm(a+i,b+i);
		minn=min(minn,k);
	}
	return minn;
}
void workA(int T){
	while(T--){
		ll a,b;
		cin>>a>>b;
		cout<<a*b<<"\n";
	}
}
void workC(int T){
	while(T--){
		ll a,b;
		cin>>a>>b;
		cout<<three(0,abs(a-b),a,b)<<"\n";
	}
}
void workmin(int T){
	while(T--){
		ll a,b;
		cin>>a>>b;
		ll minn=1e18;
		for(int i=0;i<=abs(a-b);i++){
			ll k=lcm(a+i,b+i);
			minn=min(minn,k);
		}
		cout<<minn<<"\n";
	}
}
void workbig(int T){
	while(T--){
		ll a,b;
		cin>>a>>b;
		cout<<three(0,abs(a-b),a,b)<<"\n";
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	if(C>=10&&C<=12)workA(T);
	else if(C>=13&&C<=15)workmin(T);
	else if(C>=16&&C<=18)workmin(T);
	else if(C>=1&&C<=9)workmin(T);
	else workbig(T);
	return 0;
}
