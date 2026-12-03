#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
ll c,t;
ll Gcd(ll x,ll y){
	if(x%y==0)
		return y;
	else
		return Gcd(y,x%y);
}
ll gongbei(ll x,ll y){
	ll zd=Gcd(x,y);
	return x*y/zd;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(c>=10&c<=12){
			cout<<a*b<<'\n';
			continue;
		}
		else if(c>=16&&c<=18){
			ll ans;
			if(min(a,b)<=abs(a-b)){
				ll x=abs(a-b)-min(a,b);
				ans=gongbei(a,b);
				ans=min(ans,gongbei(a+x,b+x));
			}
			else{
				ll x=min(a,b)%abs(a-b);
				x=abs(a-b)-x;
				ans=gongbei(a,b);
				ans=min(ans,gongbei(a+x,b+x));
			}
			cout<<ans<<'\n';
			continue;
		}
		else if(a<=10&&b<=10){
			ll zd,zx,ans;
			zd=Gcd(a,b);
			zx=a*b/zd;
			ans=zx;
			ll n=zx-max(a,b);
			for(int i=1;i<=n;i++){
				zd=Gcd(a+i,b+i);
				zx=(a+i)*(b+i)/zd;
				ans=min(zx,ans);
			}
			cout<<ans<<'\n';
			continue;
		}
		else{
			ll cha=abs(a-b),cnt=0,ans=gongbei(a,b);
			for(int i=1;i*i<=cha;i++){
				if(cha%i==0){
					ll ys;
					ys=i;
					ll x=min(a,b)%ys;
					x=ys-x;
					ans=min(ans,gongbei(a+x,b+x));
					ys=cha/i;
					x=min(a,b)%ys;
					x=ys-x;
					ans=min(ans,gongbei(a+x,b+x));
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
