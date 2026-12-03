#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long ans;

long long gcdc(long long x,long long y){
	if(!y) return x;
	return gcdc(y,x%y);
}

void solve(){
	scanf("%lld%lld",&a,&b);
	if(a<b) swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	ans=(long long)a*b/gcdc(a,b);
	for(long long i=1;(long long)i*i<=a-b;i++){
		if((a-b)%i==0){
			long long nx=((b+i-1ll)/i)*i-b;
			ans=min(ans,(long long)(a+nx)*(b+nx)/gcdc(a-b,b+nx));
			nx=((b+(a-b)/i-1ll)/((a-b)/i))*((a-b)/i)-b;
			ans=min(ans,(long long)(a+nx)*(b+nx)/gcdc(a-b,b+nx));
		}
	}
	printf("%lld\n",ans);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) solve();
}
