#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,na,nb,x,y,jini,ans=1e18;
ll ggcd(ll a,ll b){
	if(!b) return a;
	return ggcd(b,a%b);
}
ll jdz(ll a){
	if(a>=0) return a;
	return -a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ans=1e18;
		scanf("%lld%lld",&a,&b);
		ans=min(ans,a*b/ggcd(a,b));
		jini=jdz(a-b);
		for(ll i=1;i*i<=jini;i++){
			if(jini%i!=0) continue;
			x=jini,y=jini/i;
			na=x*(a/x+(a%x!=0));
			nb=x*(b/x+(b%x!=0));
			ans=min(ans,na*nb/ggcd(na,nb));
			na=y*(a/y+(a%y!=0));
			nb=y*(b/y+(b%y!=0));
			ans=min(ans,na*nb/ggcd(na,nb));
		}
		printf("%lld\n",ans);
	}
	return 0;
}