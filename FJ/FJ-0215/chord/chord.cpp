#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
	return b==0?a:gcd(b,a%b);
}
int isp(ll x){
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld %lld",&a,&b);
		if(a<b)swap(a,b);
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		if(a-b==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(isp(a-b)){
			printf("%lld\n",min(a*b,2*(a-b)));
			continue;
		}
		ll ans=1ll<<60;
		for(int i=0;i<=10000;i++){
			ll res=(a+i)/gcd(a-b,b+i)*(b+i);
			if(res<ans)ans=res;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
