#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll a,b,d,ans;
ll cnt(ll x){
	ll p=a/x;
	if(a%x) ++p;
	return p;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		d=b-a;
		ans=a*b;
		if(!d) ans=a;
		else if(a<d){
			for(ll i=1;i*i<=d;++i)
				if(d%i==0){
					if(i>=a) ans=min(ans,i+d);
					if(d/i>=a) ans=min(ans,d/i+d);
				}
		}else{
			for(ll i=1;i*i<=d;++i)
				if(d%i==0){
					ll c=cnt(i);
					ans=min(ans,(c*i+d)*c);
//					printf("c=%lld i=%lld\na=%lld b=%lld\n",c,i,c*i,c*i+d);
					i=d/i;
					c=cnt(i);
					ans=min(ans,(c*i+d)*c);
//					printf("c=%lld i=%lld\na=%lld b=%lld\n",c,i,c*i,c*i+d);
					i=d/i;
				}
		}
		printf("%lld\n",ans);
	}
	
	return 0;
}

/*
0 1
999990000 1000000000

*/
