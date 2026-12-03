#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b,n,m,ans,x;
ll f(ll x,ll y){
	return x*y/(ll)__gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(c==10||c==11||c==12){
			ans=a*b;
		}
		else if(c==16||c==17||c==18){
			if(a<b) swap(a,b);
			x=1ll;
			while(a-b!=1&&x<b) x*=(a-b);
			if(a-b==1) ans=a*b;
			else ans=min(a*b,f(x,a+x-b));
		}
		else{
			if(a<b) swap(a,b);
			if(a%b==0||b%a==0) ans=max(a,b);
			else ans=a*b;
			for(ll i=0;i<=a-b;i++){
				ans=min(ans,f(a+i,b+i));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
