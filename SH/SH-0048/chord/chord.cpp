#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF=2e18+10;
const int BN=1e5+10;
int c,T;
ll a,b;
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	ll t=b-a;
	ll ans=lcm(a,b);
	for(int i=1;i*i<=t;i++){
		if(t%i==0){
			ll A=a+i-(a%i);
			ll B=b+i-(b%i);
			ans=min(ans,lcm(A,B));
			A=a+(t/i)-(a%(t/i));
			B=b+(t/i)-(b%(t/i));
			ans=min(ans,lcm(A,B));
		}
	}
	cout<<ans<<"\n";
}
void solveA(){
	cin>>a>>b;
	cout<<lcm(a,b)<<'\n';
}
void solveB(){
	cin>>a>>b;
	ll ans=INF;
	for(ll i=0;i<=BN;i++){
		ll t=lcm(a+i,b+i);
		ans=min(ans,t);
	}
	cout<<ans<<'\n';
}
void solveC(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll ans=lcm(a,b);
	ll x=abs(a-b);
	if(x!=0){
		x=x-(a%x);
		a+=x,b+=x;
		ans=min(ans,lcm(a,b));
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		if(10<=c && c<=12) solveA();
		else if(13<=c && c<=15) solveB();
		else if(16<=c && c<=18) solveC();
		else solve();
	}
	return 0;
}
/*
16 4
5 12
9 9
8 3
3 8
*/
