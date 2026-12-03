#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f*=-1,ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	for (ll cc=1;cc<=t;cc++){
		a=read(),b=read();
		if(b>a) swap(a,b);
		if(abs(a-b)==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		ll n=a/b;
		if(n==1){
			ll m=a-b;
			if(m<b)
			m=m*(b/m+1);
			ll aa=a+m-b;
			ll c=aa*m/__gcd(aa,m);
			printf("%lld\n",c);
		}
		else{
			ll aa=a;
			ll bb=b;
			while(aa%bb!=0)
			aa++,bb++;
			printf("%lld\n",aa);
		}
	}
}
