#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n, a[5005];
const int N = 1e9+7;
ll ans, p;
int c, t;
ll quick(int z, int y, int w){
	ll res = 1;
	while(y!=1){
		if(y%2 == 1){
				res *= z;
				cout << res<< endl; 
				res = res%w;
				y -= 1;
				}
		else{
			z = z*(z%w);
			y /= 2;
		}
	}
	return res*z%w;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		bool f = false;
		ans = 0;
		cin >> n >> p;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			if(a[i] != 0) f = true;
		}
		for(int i = n; i <= n*n; i++){
			ans += quick(p, i, N);
		}
		cout << ans << endl;
		for(int i = 1; i <= n; i++){
			a[i] = 0;
		}
	}
	fclose(stdin);
	fclose(stdout); 
	return 0;
}
