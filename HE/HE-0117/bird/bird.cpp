#include<bits/stdc++.h>
using namespace std;
const long long N = 1e9 + 7;
long long n , m , t , a[5010] , b[5010] , c[5010] , w , ans;
bool f = 0;
long long an( long long o , long long r){
	
	long long s = 1; 
	for(int i = 0 ; i < r ; i++){
		s *= o;
	}
	return s % N;
}
int main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	
	cin >> w >> t;
	for(int q = 1 ; q <= t ; q++){
		cin >> n >> m;
		for(int i = 1 ; i <= n ; i++){
			cin >> a[i];
			b[i] = a[i];
		}
		for(int j = 2 ; j <= n ; j++){
			c[j] = b[j] + b[j - 1];
		}
		ans += an(m , c[n]) ;
		for(int j = 1 ; j <= n ;j++){
			b[j] = a[j];
		}
		for(int i = 0 ; i < n ; i++){
			for(int r = i ; r >= 1 ; r--){
				for(int l = i ; l <= n ; l++){
					for(int k = r ; k <= l ; k++){
						b[k] = i;
					}
					for(int j = 2 ; j <= n ; j++){
						c[j] = b[j] + b[j - 1];
					}
					ans += an(m , c[n]) ;
					for(int j = 1 ; j <= n ;j++){
						b[j] = a[j];
					}
				} 
			} 
		}
		cout << ans << endl;
		
	}
	
	return 0;
}
