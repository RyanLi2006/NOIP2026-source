#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll f(ll x,ll y){
	if(y==0) return x;
	return f(y,x%y);
}
ll g(ll x,ll y){
	return x/f(x,y)*y;
}
set<int>h(int x){
	set<int>s;
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			s.insert(i);
			s.insert(x/i);
		}
	}return s;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _;
	scanf("%d%d",&_,&_);
	while(_--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ll c=b-a;
		if(c==0) printf("%lld\n",a);
		else{
			set<int>s=h(c);
			ll ans=LONG_LONG_MAX;
			for(int x:s){
				ll n;
				if(a%x==0&&b%x==0) n=g(a,b);
				else n=g((a/x+1)*x,(b/x+1)*x);
				ans=min(ans,n);
			}printf("%lld\n",ans);
		}
	}return 0;
}
