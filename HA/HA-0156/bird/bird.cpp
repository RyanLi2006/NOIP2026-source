#include <bits/stdc++.h>
using namespace std;
long long m = 1e9+7 , c , t , n , p , a[5500] , ans , f[1100000] , mp[5500] ;
void dfs(long long x){
	f[x] = 1 ;
	long long cnt = 0 , tt = 1 ;
	for(long long i = 0 ; i < n ; i++){
		cnt += x/mp[i]%10 ;
	}
	while(cnt){
		tt*=p ;
		tt%=m ;
		cnt-- ;
	}
	ans += tt ;
	ans%=m ;
	for(long long i = 1 ; i <= n ; i++){
		for(long long j = i ; j <= n ; j++){
			for(long long k = i ; k >= 1 ; k--){
				long long t = x ;
				for(long long o = k ; o <= j ; o++){
					t = t+(i-t/mp[n-o]%10)*mp[n-o] ;
				}
				if(f[t] == 1){
					continue ;
				}
				dfs(t) ;
			}
		}
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin) ;
	freopen("bird.out","w",stdout) ;
	cin >> c >> t ;
	mp[0] = 1 ;
	for(long long i = 1 ; i <= 18 ; i++){
		mp[i] = mp[i-1]*10 ;
	}
	for(long long i = 1 ; i <= t ; i++){
		cin >> n >> p ;
		long long x = 0 ;
		for(long long j = 1 ; j <= n ; j++){
			cin >> a[j] ;
			x = x*10+a[j] ;
		}
		for(long long i = 1 ; i <= mp[n+1] ; i++){
			f[i] = 0 ;
		}
		ans = 0 ;
		dfs(x) ;
		cout << ans << endl ;
	}
	return 0 ;
}
