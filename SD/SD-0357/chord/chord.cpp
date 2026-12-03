#include<cstdio>
#include<iostream>
#include<cmath>
using namespace std;
typedef long long ll;
ll gcd(ll x,ll y){
	return x%y?gcd(y,x%y):y;
}
void solveb(ll a,ll b){
	ll delta=a-b;ll ans=b/gcd(a,b)*a;
	for(ll x=1;x<=delta;x++){
		ans=min(ans,(b+x)/gcd(a+x,b+x)*(a+x));
		if((b+x)%(a+x)==0)break; 
	}
	cout<<ans<<'\n';
}
void solvec(ll a,ll b){
	ll p=a-b,k=b/p;
	ll b_=p*(k+1),a_=a+b_-b;
	cout<<a_/gcd(a_,b_)*b_<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;cin>>c>>t;
	while(t--){
		ll a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(c>=16&&c<=18)solvec(a,b);
		else solveb(a,b);
	}
	return 0;
} 
