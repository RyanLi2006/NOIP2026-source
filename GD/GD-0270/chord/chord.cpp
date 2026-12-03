#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,ans;
int c,T;
void solve(ll g){
	ll na=(a+g-1)/g*g;
	ll nb=(b+g-1)/g*g;
	ans=min(ans,na/__gcd(na,nb)*nb);
}
int main() {
//	system("fc chord.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--){
		ans=2e18;
		scanf("%lld %lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b) {
			printf("%lld\n",a);
			continue;
		}
		if(b==a+1) {
			printf("%lld\n",a*b);
			continue;
		}
		if(a==1){
			printf("%lld\n",b);
			continue;
		}
//		cout<<a<<" "<<b<<endl;
		ll g=b-a;
		for(int i=1;i<=g/i;i++){
			if(g%i==0){
				if(a<i) continue;
				solve(i);
				if(i*i!=g) solve(g/i);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
