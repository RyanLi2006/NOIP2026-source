#include<bits/stdc++.h>
# define ll long long
using namespace std;
int cid,T;
ll a,b,ans;

void Calc(ll x) {
	ll d=(a+x-1)/x*x-a;
	ans=min(ans,(a+d)*(b+d)/x);
}

int main() {
//	freopen("chord1.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&cid,&T);
	while(T--) {
		scanf("%lld%lld",&a,&b);
		ll c=abs(a-b);
		if(!c) printf("%lld\n",a);
		else {
			ans=4e18;
			for(ll i=1;i*i<=c;i++) {
				if(c%i==0) {
					Calc(i);
					Calc(c/i);
				} 
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
