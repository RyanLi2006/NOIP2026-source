#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m;
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld",&t);
	scanf("%lld",&t);
	for(ll ij=1;ij<=t;ij++){
		scanf("%lld%lld",&n,&m);
		if(n<m) swap(n,m);
		if(n-m==1) printf("%lld\n",n*m);
		 else if(n==m) printf("%lld\n",n);
		  else if((n%m)==0) printf("%lld\n",n);
		   else if(n-m<=m){
				ll zzz=n/gcd(n,m)*m;
				ll cz=n-m,wz=0;
				for(ll i=1;i*cz<m;i++) wz=i*cz;
				wz+=cz;
				n+=(wz-m);
				m=wz;
				zzz=min(zzz,n*m/cz);
				printf("%lld\n",zzz);
		   }
		    else{
				ll cz=n-m,z=LLONG_MAX;
				
				if(cz/m>=2){
					for(ll i=cz/m;i>0;i--){
						if(cz%i!=0) continue;
						ll cc=cz/i;
						if(cc<=m) continue;
						z=min(z,n+cc-m);
					}
					printf("%lld\n",z);
				}
				 else printf("%lld\n",n+cz-m);
		    }
	}
}
