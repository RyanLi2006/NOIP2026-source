#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e5+5;
int c,t;

ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}

ll lcm(ll x,ll y){
	return 1ll*x*y/gcd(x,y);
}

bool check(ll x){
	for(int i=2;i*i<=x;i++)
		if(x%i==0) return false;
	return true;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ll a,b; scanf("%lld%lld",&a,&b);
		ll tmp=abs(a-b);
		if(a>b) swap(a,b);
		if(tmp==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(tmp>10000 && check(tmp)){
			ll u=a%tmp;
			if(u) printf("%lld\n",lcm(a+tmp-u,b+tmp-u));
			else printf("%lld\n",lcm(a,b));
			continue;
		}
		ll ans=lcm(a,b);
		for(int i=1;i*i<=tmp;i++){
			if(tmp%i==0){
				if(a%i!=0) ans=min(ans,lcm(a+i-a%i,b+i-a%i));
				int v=tmp/i;
				if(a%v!=0) ans=min(ans,lcm(a+v-a%v,b+v-a%v));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}