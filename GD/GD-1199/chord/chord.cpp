#include <bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f
using namespace std;

typedef long long ll;

int c,t;

ll a,b,ans;

inline void calc(ll g){
	ll x=(g-b%g)%g;
	ans=min(ans,(a+x)*(b+x)/g);
	return;
}

inline void solve(){
	scanf("%lld%lld",&a,&b);
	if (a<b) swap(a,b);
	if (a==b){
		printf("%lld\n",a);
		return;
	}
	ans=100*inf;
	for (ll i=1;i*i<=a-b;i++) if ((a-b)%i==0){
		calc(i),calc((a-b)/i);
	} 
	printf("%lld\n",ans);
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ans=100*inf;
	scanf("%d%d",&c,&t);
	for (int i=1;i<=t;i++) solve();
	return 0;
}
