#include<bits/stdc++.h>
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define ll long long
using namespace std;
int casecnt,casenum;
ll x,y;
ll gcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&casenum,&casecnt);
	while(casecnt--){
		scanf("%lld%lld",&x,&y);
		if(x==y){
			printf("%lld\n",x);
			continue;
		}
		if(x>y)swap(x,y);
		ll d=y-x,ans=1e18;
		for(ll i=1;1ll*i*i<=d;++i){
			if(d%i==0){
				ll _d=i;
				ll _x=(x+_d-1)/_d*_d,_y=_x+d;
				ans=min(ans,1ll*_x/gcd(_x,_y)*_y);
				_d=d/i;
				_x=(x+_d-1)/_d*_d,_y=_x+d;
				ans=min(ans,1ll*_x/gcd(_x,_y)*_y);				
			}
		}
//		x=(x+d-1)/d*d;
//		y=x+d;
		printf("%lld\n",ans);
	}
	return 0;
}
