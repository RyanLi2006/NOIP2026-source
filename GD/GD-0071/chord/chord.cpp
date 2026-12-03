#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,x,y,p,ans,dl;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
void renew(int g){
	dl=(x+g-1)/g*g-x;
	ans=min(ans,(x+dl)*(y+dl)/g);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&x,&y);
		if(x>y) swap(x,y);
		p=y-x;
		ans=x*y/gcd(x,y);
		for(int i=1;i*i<=p;i++) if(p%i==0){
			renew(i);
			renew(p/i);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
