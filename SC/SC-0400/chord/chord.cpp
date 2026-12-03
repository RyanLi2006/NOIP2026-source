#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t;
ll Sol(ll a,ll b){
	if(a==b) return a;
	else if(a%b==0) return a;
	else if(b%a==0) return b;
	else{
		ll minn=1e10,a1=a,b1=b;
		while(1){
			a1++;
			b1++;
			ll v=a1*b1/__gcd(a1,b1);
			minn=min(minn,v);
			if(a1%b1==0||b1%a1==0) break;
			if(v>a*b/__gcd(a,b)*2) break;
		}
		return minn;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		printf("%lld\n",Sol(a,b));
	}
	return 0;
}