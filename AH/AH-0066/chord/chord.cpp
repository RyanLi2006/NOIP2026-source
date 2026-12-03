#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
	ll t=1,s=0;char c=' ';
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') t=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') s=s*10+c-'0',c=getchar();
	return s*t;
}
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll x,y,z=0,w=0;
		x=read(),y=read();
		w=gcd(x,y);
		x/=w,y/=w;
		if(x>y) swap(x,y);
		z=y-x;
		if(z==0) printf("%lld\n",x*y*w);
		else if(z<x){
			ll a=x/z;
			if(z*a<x) a++;
			y+=a*z-x,x+=a*z-x;
			printf("%lld\n",x/gcd(x,y)*y*w);
		}else if(z%x==0){
			printf("%lld\n",y/gcd(x,y)*x*w);
		}else if(z-x<=500000){
			while(z%x) x++,y++;
			printf("%lld\n",y/gcd(x,y)*x*w);
		}else{
			y+=z-x,x+=z-x;
			printf("%lld\n",y/gcd(x,y)*x*w);
		}
	}
}
