#include<bits/stdc++.h>
#define ll long long
const ll MAXX=1e18;
using namespace std;
ll c,T,a,b,anss=MAXX;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ll tmp=b-a;
		if(tmp==1) anss=a*b;
		else if(b/a*a==b) anss=b;
		else if(tmp>a){
			ll sp=sqrt(tmp);
			if(a<=sp){
				for(ll i=a; i<=sp*3; i++)
					if(tmp/i*i==tmp) anss=min(anss,b+i-a);
			}else{
				for(ll i=1; i<=sp; i++){
					if(tmp/i*i==tmp && tmp/i>=a) anss=min(anss,b+tmp/i-a);
				}
			}
			if(anss==MAXX) anss=tmp*2;
		}
		else{
			ll p=a/tmp,q=b/tmp;
			if(p*1ll*tmp==a && q*1ll*tmp==b)  anss=p*q*tmp;
			else anss=(p+1ll)*(q+1ll)*tmp;
		}
		printf("%lld\n",anss);
		anss=MAXX;
	}
	return 0;
}
