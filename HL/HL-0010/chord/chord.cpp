#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
inline Cmin(ll &a,ll b){
	a=min(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		ll t=a-b,ans=a*b/gcd(a,b);
		for(int i=1;i*i<=t;i++){
			if(t%i==0){
				int p=i;
				ll x=p-a%p; Cmin(ans,(a+x)*(b+x)/p);
				p=t/p;
				x=p-a%p; Cmin(ans,(a+x)*(b+x)/p);
			}
		}
		printf("%lld\n",ans);
	}
	
	return 0;
}
