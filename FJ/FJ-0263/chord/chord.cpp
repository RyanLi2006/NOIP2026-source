#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll op,t;
ll a,b,c,x;
ll ans;
ll gcd(ll x,ll y){
	if(x==0) return y;
	if(x==1) return 1;
	return gcd(y%x,x);
}
ll find(ll x,ll y){
	for(int i=x/y;i>0;i--){
		if(x%i==0) return x/i-y;
	}
	return x-y;
}
ll work(){
	if(a%b==0) return 0;
	if(c>b){
		//if(op>=13&&op<=15) return c-b;
		/*
		ll k=gcd(b,c);
		ll _b=b/k,_c=c/k;
		return (find(_c,_b))*k;
		*/
		return (find(c,b));
	}else{
		ll k;
		k=b%c;
		if(!k) return 0;
		else return c-k;
	}	
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		c=a-b;
		x=work();
		ans=(a+x)/gcd(a+x,b+x)*(b+x);
		printf("%lld\n",ans);
	}
	return 0;
}
// 2026-11-28 9:23		1.0
/*
		for(int i=1;i<=c-b;i++){
			if(!(c%(b+i))) return i;
		}
*/
// 2026-11-28 9:36		2.0 
// 2026-11-28 11:00		3.0	QAQ
// 2026-11-28 12:16		4.0 QAAAAAAAAAAQ
