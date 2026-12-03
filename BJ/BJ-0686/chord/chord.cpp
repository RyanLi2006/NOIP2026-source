#include<bits/stdc++.h>
using namespace std ;
long long gcd(long long a , long long b){
	if(b == 0) return a ;
	return gcd(b,a%b) ;
}
inline long long lca(long long a , long long b){
	return a*b/gcd(a,b) ;
}
/*
注意到：
对于两个数a,b(a<b)及其差值c=b-a
d为c不等于自身的最大因数；特别的，当c为1时d为1。
如果a>d，lca(a+x,b+x)最小时，x=(c-(min(a,b)%c))%c
*/
inline long long get_d(long long c){
	if(c<=2) return 1 ;
	for(long long i = 2 ; i <= c / i ; i++){
		if(c%i==0) return c/i ;
	}
	return 1 ;
}
int main(){
	freopen("chord.in","r",stdin) ;
	freopen("chord.out","w",stdout) ;
	int C , t ;
	//cin >> C >> t ;
	scanf("%d%d",&C,&t) ;
	while(t--){
		long long a , b ;
		//cin >> a >> b ;
		scanf("%lld%lld",&a,&b) ;
		if(a==b){
			//cout << a << endl ;
			printf("%lld\n",a) ;
			continue ;
		}
		if(a>b) swap(a,b) ;
		long long c = b - a ;
		long long g = (c-(a%c))%c , d = get_d(c);
		long long ans = lca(a+g,b+g) ;
		if(a<=d){
			long long minn = 1ll<<61 ;
			for(long long x = 0 ;  x <= c ; x++){
				minn = min(minn,lca(a+x,b+x)) ;
			}
			ans = minn ;
		}
		//cout << ans << endl ;
		printf("%lld\n",ans) ;
	}
	return 0 ;
}