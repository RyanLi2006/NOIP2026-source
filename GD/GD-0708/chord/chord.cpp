#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF=1e18;
ll C,T;
ll gcd(ll a,ll b){
	return b==0?a:gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//fc chord6.ans chord.out
	scanf("%lld%lld",&C,&T);
	while(T--){
		ll A,B;
		scanf("%lld%lld",&A,&B);
		ll sub=abs(A-B);
		ll l=0,r=1e9,ans=-1,Ans=lcm(A,B);
		for(ll i=1;i*i<=sub;i++){
			if(sub%i==0){
				ll val=i;
				if(val>=B){
					ll x=val-B;
					Ans=min(Ans,lcm(A+x,B+x));
				}
				if(val>=A){
					ll x=val-A;
					Ans=min(Ans,lcm(A+x,B+x));
				}
				val=sub/i;
				if(val>=B){
					ll x=val-B;
					Ans=min(Ans,lcm(A+x,B+x));
				}
				if(val>=A){
					ll x=val-A;
					Ans=min(Ans,lcm(A+x,B+x));
				}
			}
		}
		while(l<=r){
			ll mid=(l+r)>>1;
			if(mid*sub>=B){
				ans=mid*sub;
				r=mid-1;
			}
			else l=mid+1;
		}
		if(ans!=-1){
			ll x=ans-B;
			Ans=min(Ans,lcm(A+x,B+x));
		}
		printf("%lld\n",Ans);
	}
	return 0;
}
/*
0 1
398999 1198999
1001
*/
