#include<cstdio>
#include<algorithm>
#include<vector>
#include<cstring>
using namespace std;
using ll=long long;
ll fg(ll a,ll b){
	if(a==0)return b;
	while(b>0){
		ll o=a%b;
		a=b;
		b=o;
	}
	return a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		ll lim=a*b;
		ll x=b-a;
		if(x==1ll){
			printf("%lld\n",lim);
			continue;
		}
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		ll ans=1;
		if(a>=x){
			ll o=(a/x)+((a%x==0)? 0ll:1ll);
			x*=o;
			
		}else{
			ll o=(x/a);
			if(x%o==0)x/=o;
		}
		ll A=x,B=x-a+b;
		ll p=fg(A,B);
		ans=A*B/p;
		printf("%lld\n",ans);
	}
	return 0;
}
