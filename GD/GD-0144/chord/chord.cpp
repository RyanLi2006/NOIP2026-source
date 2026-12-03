#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,ans;
ll gcd(ll a,ll b){
	if(!b) return a;
	else return gcd(b,a%b);
}
void calc(ll t){
	ll x;
	if(a%t==0) x=0;
	else x=t-a%t;
//	assert((a+x)%t==0);
	ans=min(ans,(a+x)*(b+x)/t);
}
void solve(){
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	ans=a*b/gcd(a,b);
	for(ll i=1;i*i<=b-a;i++){
		if((b-a)%i!=0) continue;
		calc(i);
		if(i*i!=b-a) calc((b-a)/i);
	}
	printf("%lld\n",ans);
}
int main(){
//	system("fc chord.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
