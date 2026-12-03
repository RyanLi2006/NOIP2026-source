#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c,T,n,m;
ll pain(ll b,ll k){
    ll dd=b/k;
    return ((b%k!=0)?(dd+1):(dd));
}ll gcd(ll a,ll b){
	if(b==0){
		return a;
	}return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
	
    ll aa,bb,minn=1000000000000000000;
    scanf("%lld%lld",&aa,&bb);
    if(aa<bb){
        swap(aa,bb);
    }ll aqb=aa-bb;
    
    for(ll i=1;i<=aqb;i++){
		if(aqb%i!=0){
			continue;
		}
		for(ll j=pain(bb,i);1;j++){
			ll dd=j*i;
			if(dd<bb){
				continue;
			}
			minn=min(minn,j*(dd+aqb));
			//printf("%lld %lld %lld \n",dd,dd+aqb,i);
			if(gcd(j*i,j*i+aqb)==aqb){
				break;
			}
		}
    }if(aqb==0){
		minn=aa;
	}
    printf("%lld",minn);
	}
    return 0;
}
