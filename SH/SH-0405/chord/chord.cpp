#include<bits/stdc++.h>
using namespace std;
#define N 100010
#define ll long long

ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}

int main(){	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,T;scanf("%d%d",&c,&T);
	while(T--){
		ll a,b;scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b)printf("%lld\n",a);
		else{
			ll c=b-a,ans=a*b/gcd(a,b);
			for(ll d=1;d*d<=c;++d){
				if(c%d)continue;
				ll u=(a+d-1)/d;
				ll x=d*u-a;
				ans=min(ans,(a+x)*(b+x)/d);
				ll d2=c/d;
				u=(a+d2-1)/d2;
				x=d2*u-a;
				ans=min(ans,(a+x)*(b+x)/d2);
			}
			printf("%lld\n",ans);
		}
	}	
	
	return 0;
}
