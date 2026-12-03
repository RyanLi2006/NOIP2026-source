#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ll x,y;
		scanf("%lld%lld",&x,&y);
		if(x<y){
			swap(x,y);
		}
		if(x==y){
			printf("%lld\n",x);
			continue;
		}
		ll tmp=x-y;
		ll ans=inf;
		for(ll i=1;i*i<=tmp;i++){
			if(tmp%i){
				continue;
			}
			ans=min(ans,(((x-1)/i+1)*i)*(((y-1)/i+1)*i)/i);
			ans=min(ans,(((x-1)/(tmp/i)+1)*(tmp/i))*(((y-1)/(tmp/i)+1)*(tmp/i))/(tmp/i));
		}
		printf("%lld\n",ans);
	}
}
