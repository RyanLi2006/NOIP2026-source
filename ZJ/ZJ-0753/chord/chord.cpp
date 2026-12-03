#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll Gcd(ll a,ll b){
	if(b==0)return a;
	return Gcd(b,a%b);
}
ll calc(ll a,ll b,ll k){
	ll x=(k-a%k)%k;
	return (a+x)*(b+x)/Gcd(a+x,b+x);
}
ll solve(ll a,ll b){
	if(a==b)return a;
	ll d=llabs(a-b),ans=calc(a,b,d);
	for(ll i=1;i*i<=d;++i){
		if(d%i==0){
			ans=min(ans,calc(a,b,i));
			ans=min(ans,calc(a,b,d/i));
		}
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		int a,b;
		scanf("%d%d",&a,&b);
		printf("%lld\n",solve(a,b));
	}
	return 0;
}
