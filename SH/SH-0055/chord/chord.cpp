#include<iostream>
#include<cmath>
using namespace std;
void file(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
#define ll long long
int c,T;ll a,b;
ll gcd(ll x,ll y){return y?gcd(y,x%y):x;}
ll lcm(ll x,ll y){
	ll d=gcd(x,y);
	return x*y/d;
}
void solve_bf(){
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		ll res=lcm(a,b);
		ll up=res-a;
		for(ll x=1;x<=up;x++){
			ll t=lcm(a+x,b+x);
			if(t<res){
				res=t;
				up=t-a;
			}
		}
		printf("%lld\n",res);
	}
}
void solve_A(){
	while(T--){
		scanf("%lld%lld",&a,&b);
		printf("%lld\n",a*b); 
	}
}
ll calc(ll a,ll b,ll k){
	ll s=(a-b)/k;
	ll v=(ll)(ceil(1.0*b/k));
	ll u=v+s;
	return k*u*v;
}
void solve(){
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		ll res=lcm(a,b);
		for(ll k=1;k*k<=a-b;k++){
			if((a-b)%k!=0)continue;
			res=min(res,calc(a,b,k));
			res=min(res,calc(a,b,(a-b)/k));
		}
		printf("%lld\n",res);
	}
}
int main(){
	file();
	scanf("%d%d",&c,&T);
	if(c<=3)solve_bf();
	else if(c>=10&&c<=12)solve_A();
	else solve();
	return 0;
}
