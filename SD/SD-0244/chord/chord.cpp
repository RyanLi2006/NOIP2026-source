#include <algorithm>
#include <iostream>
using namespace std;
using LL=unsigned long long;
const int N=1e0+10;

LL a,b;
int C,T;

LL check(LL x){
	LL l=0,r=2e10;
	while(l<r){
		LL mid=(l+r)>>1ll;
		if((a+mid)*x<b+mid) l=mid+1ll;
		else r=mid;
	}
	return 1ll*(a+l)*(b+l)/__gcd(a+l,b+l);
}
LL qpow(LL x,LL y,LL M){
	LL res=1ll;
	while(y){
		if(y&1ll) res=res*x%M;
		x=x*x%M;
		y>>=1ll;
	}
	return res;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		LL ans=1e18;
		if(a>b) swap(a,b);
		ans=min(ans,check(2));
		ans=min(ans,check(floor(1.0*b/(1.0*a))));
		if(b%a==0) ans=min(ans,b);
		for(int i=1;i<=1e5;i++){
			ans=min(ans,1ll*(a+i)*(b+i)/__gcd(a+i,b+i));
		}
		if(abs(a-b)==1) ans=a*b;
		if(C>=16 && C<=18) ans=min(ans,qpow(a,b-a-2,b-a)*(b-a));
		cout<<ans<<"\n";
	}
	return 0;
}
