#include<bits/stdc++.h>
#define int long long
using namespace std;
int _,T,a,b;
int gcd(int x,int y){
	if(y==0) return x;
	else return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&_,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		int ans=a*b/gcd(a,b);
		if(a!=b){
			int L=a-b;
			for(int p=1;p<=sqrt(a-b);p++){
				if(L%p==0){
					int x=(L/p-a%(L/p))%(L/p);
					ans=min(ans,(a+x)*(b+x)*p/L);
					x=(p-a%p)%p;
					ans=min(ans,(a+x)*(b+x)/p);
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
