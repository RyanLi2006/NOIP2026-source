#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
	ll x=0;
	char c=getchar();
	while(c<'0' || c>'9'){
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
int _,t;
ll a,b;
ll gcd(ll x,ll y){
	ll res=1;
	while(x%2==0 && y%2==0){
		res*=2;
		x/=2,y/=2;
	}
	for(ll i=3;i<=x;i+=2){
		while(x%i==0 && y%i==0){
			res*=i;
			x/=i,y/=i;
		}
	}
	return res;
}
int main(){
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	_=read(),t=read();
	while(t--){
		a=read(),b=read();
//		printf("g:%lld\n",gcd(a,b));//big#Surprise@26
		if(a>b){
			swap(a,b);
		}
		if(a==1 || a==b){
			printf("%lld\n",b);
			continue;
		}
		ll c=b-a,x=0;
		if(c==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a%c==0){
			printf("%lld\n",a*b/gcd(a,b));
			continue;
		}//gcd(c,x+a) -> max
		if(c>=a){
			for(ll k=1;k<=c;k++){
				if(c%k==0 && c/k>=a){
					x=c/k;
				}else if(c/k<a){
					break;
				}
			}
		}else{
			x=(a/c+1)*c;
		}
//		printf("%lld %lld %lld\n",x,x+c,gcd(x,x+c));
		printf("%lld\n",x*(x+c)/gcd(x,x+c));
	}
	return 0;
} 
