#include<bits/stdc++.h>
using namespace std;
const int N=1e9;
bool is_prime(int x){
	for(int i=2;i*i<=x;++i){
		if(x%i==0) return 0;
	}return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	long long x,y;
	long long a,b,ans;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&x,&y);
		if(x>y) swap(x,y);
		if(y%x==0){
			printf("%lld\n",y);
			continue;
		}if(y-x==1){
			printf("%lld\n",x*y/__gcd(x,y));
			continue;
		}if(y==x){
			printf("%lld\n",x);
			continue;
		}
		ans=LLONG_MAX;
		b=y-x;
		if(is_prime(b)){
			int s=0;
			if(y%b==0) s=y/b;
			else s=y/b+1;
			for(long long i=s*b;;i+=b){
				if(i>=y){
					if(i%(x+i-y)==0){
						printf("%lld\n",i);
						break;
					}
				}
			}continue;
		}
		a=0;
		for(;a<=b;a++){
			ans=min(ans,(x+a)*(y+a)/__gcd(x+a,y+a));
		}printf("%lld\n",ans);
	}
	
	return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
const int N=1e9;
unordered_map<long long,long long> mp;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	long long x,y;
	long long a,b,ans;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&x,&y);
		if(x>y) swap(x,y);
		int gcd=__gcd(x,y);
		long long nx=x/gcd,ny=y/gcd;
		if(ny%nx==0){
			mp[nx*N+ny]=ny;
			printf("%lld\n",ny);
			continue;
		}if(mp[nx*N+ny]){
			printf("%lld\n",mp[nx*N+ny]*gcd);
			continue;
		}if(y-x==1){
			mp[nx*N+ny]=x*y/gcd;
			printf("%lld\n",x*y/gcd);
			continue;
		}ans=LLONG_MAX;
		b=ny-nx;
		a=0;
		for(;a<=b;a++){
			ans=min(ans,(nx+a)*(ny+a)/__gcd(nx+a,ny+a));
		}printf("%lld\n",ans*gcd);
		mp[nx*N+ny]=ans;
	}
	
	return 0;
}
*/
