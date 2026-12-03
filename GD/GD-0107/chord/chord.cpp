#include<bits/stdc++.h>
//#define debug(x) cerr<<#x<<':'<<x<<endl;
//#define debug2(x,y) cerr<<#x<<':'<<x<<' '<<#y<<':'<<y<<endl;
using namespace std;
typedef long long ll;
const ll inf=2e18;
int c,t;
ll a,b,ans,lim;
inline void solve0(){
	ll l=1,r;
	while(l<=lim){
		ll g=l;
		ll k1=(a+g-1)/g,k2=(b+g-1)/g;
		ll x1=k1*g-a,x2=k2*g-b;
		if(x1==x2){
			__int128 res=(__int128)(a+x1)*(b+x2)/__gcd(a+x1,b+x2);
			if(res<(__int128)ans){
				ans=(ll)res;
			}
		}
		ll r1=inf,r2=inf;
		if(k1!=1)r1=(a+k1)/(k1-1);
		if(k2!=1)r2=(b+k2)/(k2-1);
		r=min(r1,r2);
		l=r+1;
	}
}
inline void solve1(){
	for(int i=0;i<=lim;++i){
		ans=min(ans,(a+i)*(b+i)/__gcd((a+i),(b+i)));
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		lim=ans=a*b/__gcd(a,b);
		if(abs(a-b)==1){
			printf("%lld\n",ans);
			continue;
		}else if(a<=1000&&b<=1000)solve1();
		else solve0();
		printf("%lld\n",ans);
	}
}
/*
0 5
5 11
9 9
8 3
3 8
4 13

999999999 1000000000
398999 1198999
*/
