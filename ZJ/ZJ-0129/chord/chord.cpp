#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll inf=1e18;
int Type,T,a,b;
ll solve(int w){
	int x=(a+w-1)/w*w-a;
	return 1ll*(a+x)*(b+x)/w;
}
int gcd(int a,int b){
	return !b?a:gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&Type,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		int d=abs(a-b);
		int k=sqrt(d);
		ll ans=1ll*a*b/gcd(a,b);
		for(int w=1;w<=k;w++){
			if(d%w!=0) continue;
			ans=min(ans,min(solve(w),solve(d/w)));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
