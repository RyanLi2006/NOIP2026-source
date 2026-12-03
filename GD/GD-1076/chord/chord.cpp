#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
	ll x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9') x=x*10ll+(ch^48),ch=getchar();
	return x;
}
ll cil(ll c1,ll c2){return c1/c2+(c1%c2!=0);}
ll gcd(ll x,ll y){
	if(!x) return y;
	if(!y) return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid=read(),T=read();
	while(T--){
		ll a=read(),b=read(),h,x;
		if(a>b) swap(a,b);
		if(a==b) printf("%lld\n",a);
		else if(a<=b-a){
			ll c1=1e18,c2=1e18;
			h=sqrt(b-a);
			for(int i=1;i<=h;i++){
				if((b-a)%i) continue;
				int c=(b-a)/i;
				if((b-a)/i>=a&&(b-a)/i<c1) c1=(b-a)/i,c2=c1+(b-a);
				if((b-a)/c>=a&&(b-a)/c<c1) c1=(b-a)/c,c2=c1+(b-a);
			}
			printf("%lld\n",c2);
		}
		else{
			x=cil(a,b-a)*(b-a)-a,a+=x,b+=x;
			printf("%lld\n",a*b/gcd(a,b));
		}
	}
	return 0;
}
