#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T,a,b,x;
ll ans;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
ll lcm(int a,int b){
	return 1ll*a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a==b){
			printf("%d\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		x=b-a;
		ans=0x3f3f3f3f3f3f3f3f;
		if(a<x){
			for(int i=1;i*i<=x;i++){
				if(x%i==0){
					if(i>=a) ans=min(ans,1ll*i+x);
					if(x/i>=a) ans=min(ans,1ll*x/i+x);
				}
			}
		}else{
			ans=lcm(1ll*(a+x-1)/x*x,1ll*(a+x-1)/x*x+x);
		}
		printf("%lld\n",ans);
	}
}
