#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		ll d;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		d=a-b;
		ll ans=a*b;
		ll md=1;
		for(ll i=1;i*i<=d;++i){
			if(d%i==0){
				ll aa=a,bb=b;
				if(aa%i!=0)aa=aa/i+1;
				else aa=aa/i;
				if(bb%i!=0)bb=bb/i+1;
				else bb=bb/i;
				ans=min(ans,aa*bb*i);
				if(ans>aa*bb*i&&aa*i>=a&&bb*i>=b){
					ans=aa*bb*i;
					md=i;
				}
				aa=a,bb=b;
				ll e=d/i;
				if(aa%e!=0)aa=aa/e+1;
				else aa=aa/e;
				if(bb%e!=0)bb=bb/e+1;
				else bb=bb/e;
//					if(e==10000)cout<<"asdfa"<<aa<<' '<<bb<<' '<<e<<' '<<aa*bb*e<<endl;
				if(ans>aa*bb*e&&aa*e>=a&&bb*e>=b){
//					if(e==10000)cout<<"??";
					ans=aa*bb*e;
					md=e;
				}
			}
		}
//		cout<<a*md<<' '<<b*md<<' '<<md<<' '<<endl;
		printf("%lld\n",ans);
	}
	
	return 0;
} 
