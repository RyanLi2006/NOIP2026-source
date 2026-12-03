#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fir first
#define sec second
using namespace std;
ll c,T=1,a,b;
//inline bool check(ll k){//2fen x
//	ll l=0,r=a+b;
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
while(T--){
	cin>>a>>b;
	if(abs(a-b)==1){
		printf("%lld\n",a*b);
		continue;
	}
	ll minn=0x7fffffffffffffff;
	for(ll i=0;i<=a+b;i++){
		minn=min(minn,(a+i)*(b+i)/__gcd(a+i,b+i));
	}
	printf("%lld\n",minn);
//	for(ll i=0;i<=1e8;i++){
//		ll t=(a+i)*(b+i)/__gcd(a+i,b+i);
//	//	printf("x=%lld %lld\n",i,t);
//		//for(int j=1;j<=t;j+=700000000) printf("|");
//	//	printf("\n");
//		if(t==1999999874) system("Pause");
//		//_sleep(100);
//	}
	//2fen (a+x)(b+x)gcd(a+x,b+x);
//	ll l=0,r=a*b;
//	while(l<r){
//		ll mid=(l+r)>>1;
//		if(check(mid)){
//			r=mid;
//		}else{
//			l=mid+1;
//		}
//	}
//	printf("%lld\n",l);
}
	return 0;
}

