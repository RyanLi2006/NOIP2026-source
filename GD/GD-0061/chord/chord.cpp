#include<iostream> 
#include<cstdio>
#define ll long long
using namespace std;
const ll CI=2e18;
ll gcd(ll a,ll b){
	return b==0?a:gcd(b,a%b);
}
ll lx,T,a,b,c,ans;
ll hs(ll a,ll c,ll v){
	ll x=v-(a%v);
	if(x==v)x=0;
	ll ad=a+x,bd=a+c+x;
	return ad/v*bd;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&lx,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		ans=a*b;
		c=a-b;
		c=((c<0)?-c:c);
		if(a>b)a=b;
		for(ll i=1;i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,min(hs(a,c,i),hs(a,c,c/i)));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
//2024:100+100+0+0=200
//2025:100+100+0+0=200
//2026:100+100+0+0=200(likeli)
//what a man.
