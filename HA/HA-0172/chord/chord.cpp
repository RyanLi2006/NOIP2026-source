#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll x;
int T;
int c;
ll gcd(ll a,ll b){
	if(a == b&&a == 1) return 1;
	if(b != 0){
		return gcd(b,a%b);
	}
	return a;
}
bool do1(ll a,ll b){
	if(b<2*a) return false;
	if(c>=16 && c <= 18){
		if(b-a<a) return false;
		else {
			x=b-2*a;
			return true;
		}
	}
	for(int i=a+1;i<=b-a;i++){
		if((b-a)%i == 0) {x = i-a;return true;}
	}
	return false;
}
void do2(ll a,ll b){
	int l=1;
	ll ans=LONG_LONG_MAX;
	/*
	for(ll i=0;i<=b;i++){
		ll aa=a+i,bb=b+i;
		ll g=gcd(b+i,a+i);
		ans=min(ans,aa/g*bb);
		if(g == b-a) break;
	}
	*/
	for(ll i=0;i<=b;i++){
		ll aa=a+i,bb=b+i;
		if(aa%(b-a) == 0&&bb%(b-a) == 0){
			ans=aa/(b-a)*bb;
			break;
		}
		//ll g=gcd(b+i,a+i);
		//ans=min(ans,aa/g*bb);
		//if(g == b-a) break;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		ll a, b;
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a>b){ll t=a;a=b;b=t;}
		if(b-a == 1){cout<<b*a<<'\n';continue;}
		if(b%a == 0){cout<<b<<'\n';continue;}
		if(do1(a,b)){cout<<b+x<<'\n';continue;}
		do2(a,b);
		
	}
	return 0;
}
