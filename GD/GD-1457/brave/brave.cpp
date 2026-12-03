#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define qsum(a,b) sum[ max((a),(b)) ] - sum[ min((a),(b))-1 ]
const int N = 5e5+5; 
ll cc , T , n , Q;
ll a[N] , x[N] , sum[N] , vis[N];
bool check(int k){
	if( cc == 0 ) return true;
	if( k == 1 ) return ( cc <= 2 || 4 <= cc && cc <= 6 ) ;
	if( k == 2 ) return ( cc == 3 || (10 <= cc && cc <= 12) );
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	
	cin >> cc >> T;
	while( T-- ){
		cin >> n >> Q;
		for(int i = 1;i <= n;i++) cin >> x[i], sum[i] = sum[i-1] + x[i];
		for(int i = 1;i <= n;i++) cin >> a[i];
		ll b , ti , st;
		while( Q-- ){
			cin >> b >> st >> ti;
			int r = lower_bound(a+1,a+n+1,st)-a , l = r-1;
			
			if( check(1) || check(2) ){
				int k = 1 , l1 = l , r1 = r , l2 = 0 , r2 = 0; 
				while( ti > 0 ){
					if( k == 1 ){
						while( ti >= labs( st-a[r] ) && r <= n ){
							ti -= labs( st-a[r] );st = a[r];
							if( b < x[r] ) break;
							b += x[r];
							++r; 
						} 
						if( r > n || ti < labs(st-a[r]) ) break;
						k = -1;
					}else {
						while( ti >= labs( st-a[l] ) && 1 <= l ){
							ti -= labs( st-a[l] );st = a[l];
							if( b < x[l] ) break;
							b += x[l];
							--l; 
						} 
						if( l < 1 || ti < labs(st-a[l]) ) break;
						k = 1;
					}
					if( l2 == l && r2 == r ) break;
					l2 = l1,r2 = r1;
					l1 = l,r1 = r;
					
				}
				cout << b <<" ";
			}
		}
		cout << "\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
