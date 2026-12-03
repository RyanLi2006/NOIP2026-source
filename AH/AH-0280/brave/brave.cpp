#include <bits/stdc++.h>
using namespace std ;
struct tore{
	long long a , x , h = 1;
}dpsk[600086];
long long c , t , n , q , b , y , r ;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t ;
	while(t--){
		int m = 1 , shu ;
		cin >> n >> q ;
		for( int i = 1 ; i <= n ; i++ ) cin >> dpsk[i].a ;
		for( int i = 1 ; i <= n ; i++ ) cin >> dpsk[i].x ;
		for( int i = 1 ; i <= q ; i++ ){
			m = 1 ;
			shu = n+1 ;
			for( int i = 1 ; i <= n ; i++) dpsk[i].h=1 ;
			cin >> b >> y >> r ;
			dpsk[0].x=-0x3f3f3f3f3f3f3f3f ;
			for( int i = 0 ; i <= n ; i++ ){
				if(y>dpsk[i].x && y<=dpsk[i+1].x) shu = i+1 ;
			}
			long long ss = r ;
			while(ss>0){
				if(y>dpsk[n].x) break ;
				if(b<dpsk[shu].a && b<dpsk[shu-1].a){
					break ;
				}
				long long hs = abs(dpsk[shu].x - y) ;
				y=dpsk[shu].x ;
				if(ss>=hs){
					if(b>=dpsk[shu].a){
						if(dpsk[shu].h) b+=dpsk[shu].a ;
						dpsk[shu].h = 0 ;
						shu+=m ;
					}
					else{
						m*=-1 ;
						shu+=m ;
					}
				}
				ss-=hs ;
				if(shu==n+1){
					break ;
				}
			}
			cout << b << ' ' ;
		}
		cout << endl ;
	}								
	return 0 ;
}
