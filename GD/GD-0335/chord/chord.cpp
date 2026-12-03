#include<iostream>
#include<cmath>
#define ll long long
using namespace std;
const ll inf = 2e18+7;
int sid,T;
ll a,b,c,ans=inf;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&sid,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b) ans=a;
		else ans=a*b;
		c=b-a;
		for(ll i=1;i<=sqrt(c);i++){
			if(c%i!=0) continue;
			ll x=((a+(i-1))/i)*i,y=((b+(i-1))/i)*i;
			ans=min(ans,x*y/i);
//			printf("	%lld %lld %lld %lld %lld %lld\n",a,b,c,x,y,i);
		}	
		for(ll i=1;i<=sqrt(c);i++){
			if(c%i!=0) continue;
			int j=c/i;
			ll x=((a+(j-1))/j)*j,y=((b+(j-1))/j)*j;
			ans=min(ans,x*y/j);
//			printf("	%lld %lld %lld %lld %lld %lld\n",a,b,c,x,y,j);
		}	
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
