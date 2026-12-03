#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
	return b==0?a:gcd(b,a%b);
}
void solve(){
	ll a,b,ans=0x3f3f3f3f3f3f3f3f;
	scanf("%lld%lld",&a,&b);
	if(a>b)swap(a,b);
	int c=b-a;
	if(c==0){
		printf("%lld\n",a);
		return;
	}
	if(c==1){
		printf("%lld\n",a*b);
		return;
	}
	if(b%a==0){
		printf("%lld\n",b);
		return;
	}
	for(int i=0;i<=10000;i++){
		ll n=a+i,m=b+i;
		ll g=gcd(n,m);
		ans=min(ans,n/g*m);
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout); 
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		solve();
	}
	return 0;
} 