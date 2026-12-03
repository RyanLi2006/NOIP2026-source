#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int id,t;
ll a,b,x,ans,aa,bb,xx;
ll zg(ll c){
	if(c<0)return -c;
	return c;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&id,&t);
	while(t--){
		scanf("%lld %lld",&a,&b);
		x=zg(a-b);
		if(x==0){
			printf("%lld\n",a);
			continue;
		}else if(a%x==0){
			printf("%lld\n",1ll*a*b/x);
			continue;
		}else if(a%b==0||b%a==0){
			printf("%lld\n",max(a,b));
			continue;
		}else{
			ans=1e18+5;
			for(ll i=1;1ll*i*i<=x;i++){
				if(x%i)continue;
				if(a%i==b%i){
					if(a%i==0){
						ans=min(ans,1ll*a*b/i);
					}else{
						aa=a+i-(a%i);
						bb=b+i-(b%i);
						ans=min(ans,1ll*aa*bb/i);
					}
				}
				xx=x/i;
				if(a%xx==b%xx){
					if(a%xx==0){
						ans=min(ans,1ll*a*b/xx);
					}else{
						aa=a+xx-(a%xx);
						bb=b+xx-(b%xx);
						ans=min(ans,1ll*aa*bb/xx);
					}
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
