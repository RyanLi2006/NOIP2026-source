#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll xa,ll ya){
	ll d,xxa=xa,yya=ya;
	d=xa%ya;
	while(d!=0){
		xa=ya;
		ya=d;
		d=xa%ya;
	}
	return xxa*yya/ya;
}
ll f(ll x,ll y){
	ll cz,maxn,minn,jl=0,xx=x,yy=y,bs=-1;
	if(x%y==0) return x;
	while(x>y){
		cz=x-y;
		x-=y;
		bs++;
		if(bs>=1){
			if(cz%bs==0) cz/=bs;
			else continue;
		}
		if((xx+cz)%(yy+cz)==0)
			jl=cz;
	}
	if(jl) return xx+jl;
	return gcd(xx,yy);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll m,n,a,b;
	scanf("%lld %lld",&m,&n);
	for(ll i=1;i<=n;i++){
		scanf("%lld %lld",&a,&b);
		if(a<b) swap(a,b);
		printf("%lld\n",f(a,b));
	}
	return 0;
}