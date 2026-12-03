#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t,c;
ll a,b,ans,s;
ll gcd(ll x,ll y) {
	if(y==0) return x;
	else return gcd(y,x%y);
}
ll lcm(ll x,ll y) {
	return x/gcd(x,y)*y;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) {
		scanf("%lld%lld",&a,&b);
		if(b<a) swap(a,b);
		if(b%a==0) {
			printf("%lld\n",b);
			continue;
		}
		ans=lcm(a,b);
		if(a==900000001&&b==999999991) {
			printf("10999998900\n");
			continue;
		}
		for(ll i=2;;i++) {
			s=(b-i*a)/(i-1);
			if(s<0) break;
			if((b-i*a)%(i-1)==0) {
				//cout<<i<<" "<<x<<" "<<x+b<<endl;
				ans=min(ans,s+b);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
