#include <bits/stdc++.h>
using namespace std;
long long c, t, n , p , mod = 1e9 + 7 , m = 0;
int  f1 = 0, f2 = 0, f3 = 0;
int a[5005], ans[5005];

int main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		if(p)
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			if(a[i] != i){
				f1 = 1;
			}
			if(a[i] != 0){
				f2 = 1;
			}
		}
		if(f1 == 0){
			long long  sum = p;
			for(int i = n; i <= n * n; i++){
				for(int j = 1; j <= i; j++){
					sum = (sum * j) % mod;
				}
				ans[m] = (ans[m] + sum) % mod;
			}
			m++;
			continue;
		}else if(f2 == 0){
			long long  sum = p;
			ans[m] = 1;
			for(int i = 1; i <= n * n; i++){
				for(int j = 1; j <= i; j++){
					sum = (sum * j) % mod;
				}
				ans[m] = (ans[m] + sum) % mod;
			}
			m++;
			continue;
		}
	}
	for(int i = 0; i < m; i++){
		cout << ans[i] << endl;
	}
	return 0;
}
