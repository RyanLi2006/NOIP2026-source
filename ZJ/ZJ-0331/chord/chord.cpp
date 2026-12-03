#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb(x) push_back(x);
ll gcd(ll x,ll y){
	if(y==1)return 1;
	if(x==y)return x;
	if(x==0)return y;
	if(y==0)return x;
	if(x%y==0)return y;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(c<=16){
			ll m=a-b;
			if(m>10000){
				printf("0000000000\n");
				continue;
			}
			ll ans=1e18;
			for(int i=0;i<m;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			printf("%lld\n",ans);
		}else if(c<=18){
			ll m=a-b,ans=1e18;
			if(m==1){
				ans=a*b;
			}else{
				ll y=a/m;
				ll x=0;
				if(a%m==0)x=0;
				else x=(y+1)*m-a;
				a+=x;b+=x;
				ll ans=b*(y+1);
			}
			printf("%lld\n",ans);
		}else{
			ll m=a-b;
			ll ans=1e18;
			if(m>500000){
				ll y=a/m;
				ll x=0;
				if(a%m==0)x=0;
				else x=(y+1)*m-a;
				a+=x;b+=x;
				ll ans=b*(y+1);
			}else{
				for(int i=0;i<m;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			}
			
			
			printf("%lld\n",ans);
		}
	}
	return 0;
}