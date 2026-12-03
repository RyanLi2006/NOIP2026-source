#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
void solve(){//90pts~???pts
	scanf("%lld%lld",&a,&b);
	if(a<b)swap(a,b);
	if(a%b==0){printf("%lld\n",a);return;}
	else if(a-b==1){printf("%lld\n",a*b);return;}
	else{
		ll res=a*b/__gcd(a,b);
		if(a-b<=100000){
			for(ll x=1;x<=a-b;x++)
				res=min(res,(a+x)*(b+x)/__gcd(a+x,b+x));
		}else{
			ll tt=a-b;
			for(int i=1;i<=600;i++)if(tt%i==0){
				ll t=tt/i,aa=(a+t-1)/t,bb=(b+t-1)/t;
				for(ll x=0;x<=aa-bb;x++)
					res=min(res,(aa+x)*(bb+x)/__gcd(aa+x,bb+x)*t);
			}
		}
		printf("%lld\n",res);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}