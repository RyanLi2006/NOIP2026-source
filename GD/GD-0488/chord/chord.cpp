#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=1e5+1;

ll gcd(ll a,ll b){
	if(b==0ll) return a;
	if(a>b) swap(a,b);
//	printf("!!! %lld %lld\n",a,b);
	return gcd(a,b%a);
}

//bool isprime(ll x){
//	for(ll i=2;i*i<=x;++i){
//		if(x%i==0) return false;
//		printf("? %lld %lld\n",i,x);
//	}
//		
//	return true;
//}

vector<ll> pi;
bool vis[N];

void xxs(){
	for(ll i=2;i*i<=1e9;++i){
//		printf("%lld\n",i);
		if(!vis[i]){
//			if(!isprime(i)){
//				printf("error %lld\n",i);
//				return ;
//			}
			pi.push_back(i);
			for(auto j:pi){
				ll ii=i*j;
				while(ii*ii<=1e9){
//					if(vis[ii]){
//						printf("cf %lld %lld\n",i,ii);
//						return ;
//					}
					vis[ii]=1;
					ii*=j;
				}
			}
		}
		else{
//			if(isprime(i)){
//				printf("error %lld\n",i);
//				return ;
//			}
			for(auto j:pi){
				ll ii=i*j;
				while(ii*ii<=1e9){
					vis[ii]=1;
					ii*=j;
				}
			}
		}
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	xxs();
//	printf("start\n");
//	for(auto i:pi){
//		printf("%lld\n",i);
//	}
//	printf("end\n");
//	return 0;
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
//		printf("%lld\n",gcd(a,b));
		if(a>b) swap(a,b);
		if(a==b)
			printf("%lld\n",a);
		else if(b-a==1ll) printf("%lld\n",1ll*a*b);
		else if(a==1ll||b==1ll)
			if(a==1ll) printf("%lld\n",b);
			else printf("%lld\n",a);
		else{
			if(1ll*b%a==0ll){
				printf("%lld\n",b);
				continue;
			}
			ll c=b-a;
			if(a%c==0ll){
				ll ans=a/c*b;
				printf("%lld\n",ans);
			}
			else{
				if(a>c){
					ll zxg=gcd(a,b);
					ll ans1=a/zxg*b;
					a=(a/c+1ll)*c;
					b=a+c;
					printf("%lld\n",min(a/c*b,ans1));
//					printf("WOW %lld %lld %lld %lld\n",a/c*b,a,b,c,b-a);
					continue;
				}
				ll cc=c,aa=a;
				int i=0;
				a=c;
				while(c>=a){
//					printf("csd %lld\n",c);
					a=c;
					while(1ll*c%pi[i]==0ll&&c>=aa){
						a=c;
						c/=pi[i];
					}
					if(c<aa) break;
					a=c;
					++i;
					while(1ll*c%pi[i]!=0ll&&pi[i]*pi[i]<=c){
						++i;
						if(i>=(int)pi.size()) break;
					}
					if(i>=(int)pi.size()||pi[i]*pi[i]>c) break;
				}
				b=a+cc;
				ll zxg=gcd(a,b);
				printf("%lld\n",a/zxg*b);
//				printf("!!! %lld %lld %lld %lld\n",a/zxg*b,a,b,zxg);
			}
		}
	}	
	return 0;
}
