#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const long long INF=4611686018427387903;
ll c,T,a,b,ans;

ll gcd(ll x,ll y){
	while (y){
		ll t=x;
		x=y,y=t%y;
	}
	return x;
}

ll check(ll d){
	if (b%d==0) return a*b/gcd(a,b);
	else {
		ll x=(b/d+1)*d-b;
		return (a+x)*(b+x)/gcd(b+x,a+x);
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	ans=INF;
	while (T--){
		scanf("%lld%lld",&a,&b);
		if (a==b) {
			printf("%lld\n",a);
			continue;
		}
		if (a>b) swap(a,b);
		ll d=b-a;
		for (ll i=1;i*i<=d;i++){
			if (d%i!=0) continue;
			ans=min(ans,min(check(i),check(d/i)));
//			printf("check(%lld)=%lld,check(%lld)=%lld\n",i,check(i),d/i,check(d/i));
		}
		printf("%lld\n",ans);
		ans=INF;
	}
	return 0;
}
