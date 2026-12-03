#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool isprime(ll p){
	if(p==0||p==1||p%2==0||p%3==0) return 0;
	if(p==2||p==3||p==5) return 1;
	for(ll i=5;i*i<=p;i+=6){
		if(p%i==0) return 0;
		if(p!=i+2&&p%(i+2)==0) return 0;
	}
	return 1;
}
void sol(){
	ll a=0,b=0;
	scanf("%lld%lld",&a,&b);
	if(a==b){
		printf("%lld",a);
		return;
	}
	if(a<b) swap(a,b);
	ll n=a-b;
	ll ret=0x3f3f3f3f3f3f3f3f;
	ll minn=0x3f3f3f3f3f3f3f3f;
	if(isprime(n)){
		ll r=b%n;
		if(r==0){
			ret=min(ret,b/n*a);
		}
		ll x=n-r;
		ret=min(ret,((b+x)/n)*(a+x));
		ret=min(ret,a*b);
	}
	else{
		for(ll m=1;m<=n;++m){
			if(n%m==0&&m!=1) minn=min(minn,m);
			if(m!=1&&m*minn>n&&m<n) continue;
			if(n%m==0){
				ll r=b%m;
				if(r==0){
					ret=min(ret,b/m*a);
				}
				ll x=m-r;
				ret=min(ret,((b+x)/m)*(a+x));
			}
		}
	}
	printf("%lld",ret);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;++i){
		sol();
		if(i<t) printf("\n");
	}
	return 0;
}
