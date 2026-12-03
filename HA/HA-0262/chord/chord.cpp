#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long

using namespace std;

void solve(){
	ll a,b;
	scanf("%lld%lld",&a,&b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	ll c;
	if(a>b)c=a-b;
	else c=b-a;
	int t=sqrt(c);
	ll ans=4e18;
	for(ll i=1;i<=t;i++){
		if(c%i!=0)continue;
		ll p=(a+i-1)/i*i;
		ll x=p-a;
		ans=min(ans,(a+x)*(b+x)/i);
		
		ll j=c/i;
		p=(a+j-1)/j*j;
		x=p-a;
		ans=min(ans,(a+x)*(b+x)/j);
	}
	printf("%lld\n",ans);
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
	}
	return 0;
}
