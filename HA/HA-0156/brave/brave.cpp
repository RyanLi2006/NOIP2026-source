#include <bits/stdc++.h>
using namespace std;
long long c , t , n , q , a[2][550000] , b , y , r , w[550000] , wt[550000];
long long maxn = 1e16 ;
int main(){
	std::ios::sync_with_stdio(0) ;
	freopen("brave.in","r",stdin) ;
	freopen("breve.out","w",stdout) ;
	cin >> c >> t ;
	for(long long i = 1 ; i <= t ; i++){
		cin >> n >> q ;
		for(long long j = 1 ; j <= n ; j++){
			cin >> a[0][j] ;
		}
		for(long long j = 1 ; j <= n ; j++){
			cin >> a[1][j] ;
		}
		if(c>=15 && c<=17){
			for(long long j = 1 ; j <= n ; j++){
				w[j] = w[j-1]+a[0][j] ;
				wt[j] = a[0][j]-w[j-1] ;
				wt[j] = max(wt[j],wt[j-1]) ;
			}
			for(long long j = 1 ; j <= q ; j++){
				cin >> b >> y >> r ;
				if(y+r < a[1][1]){
					printf("%lld ",b) ;
					continue ;
				}
				long long l1 = 1 , r1 = n , mid , ans = b ;
				while(l1<=r1){
					mid = (l1+r1)>>1 ;
					if(y+r>=a[1][mid] && b >= wt[mid]){
						ans = max(ans,b+w[mid]) ;
						l1 = mid+1 ;
					}else{
						r1 = mid-1 ;
					}
				}
				printf("%lld ",ans) ;
			}
			printf("\n") ;
			continue ;
		}
		for(long long j = 1 ; j <= q ; j++){
			for(long long k = 1 ; k <= n ; k++){
				w[k] = a[0][k] ;
			}
			cin >> b >> y >> r ;
			long long l1 = 1 , r1 = n , mid , now = y ;
			long long f = 1 ;
			while(l1<=r1){
				mid = (l1+r1)>>1 ;
				if(a[1][mid]>y){
					r1 = mid-1 ;
					now = mid ;
				}else{
					l1 = mid+1 ; 
				}
			}
			if(y>a[1][n] || r<(a[1][now]-y)){
				printf("%lld ",b) ;
				continue ;
			}else{
				r-=(a[1][now]-y) ;
			}
			while(r>=0){
				if(w[now]<=b){
					b+=w[now] ;
					w[now] = 0 ;
				}else{
					f^=1 ;
				}
				if(now==1 && f==0){
					break ;
				}else if(now==n && f){
					break ;
				}else if((a[0][now]>b)&&(a[0][now+2*f-1]>b)){
					break ;
				}
				if(f){
					r-=(a[1][now+1]-a[1][now]) ;
					now++ ;
				}else{
					r-=(a[1][now]-a[1][--now]) ;
				}
			}
			printf("%lld ",b) ;
		}
		printf("\n") ;
	}
	return 0 ;
}
