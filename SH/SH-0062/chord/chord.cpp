#include<bits/stdc++.h>
#define N ((int)()+10)
using namespace std;
typedef long long ll;
int c,T;
ll a,b,ans;
void work(ll d){
	ll x=(b+d-1)/d*d-b;
	ans=min(ans,(a+x)*(b+x)/__gcd(a-b,b+x));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		if(a==b){printf("%lld\n",a);continue;}
		ll x=a-b;ans=INT64_MAX;
		for(ll i=1;i*i<=x;i++)
			if(!(x%i))work(i),work(x/i);
		printf("%lld\n",ans);
	}
}
