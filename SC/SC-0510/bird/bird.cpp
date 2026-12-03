#include <bits/stdc++.h>
using namespace std;
const int N = 10;
const int mod = 1e9+7;
int c,t;
int n,p;
int a[N];
long long power[N],ans;
map<int,int> mp;
void clean(int x,int val){
	if(x>n){
		mp[val] = 0;
		return;
	}
	for(int i=0; i<=n; i++){
		clean(x+1,val*10+i);
	}
}
void dfs(int x[]){
	int val = 0;
	for(int i=1; i<=n; i++){
		val = val*10+x[i];
	}
	if(mp[val]) return;
	mp[val] = 1;
	int v = 0;
	int y[N];
	for(int i=1; i<=n; i++){
		v += x[i];
		y[i] = x[i];
	}
	ans = (ans+power[v])%mod;
	for(int i=1; i<=n; i++){
		for(int j=1; j<=i; j++){
			y[j] = i;
		}
		for(int j=1; j<=i; j++){
			dfs(y);
			for(int k=i+1; k<=n; k++){
				y[k] = i;
				dfs(y);
			}
			for(int k=i+1; k<=n; k++){
				y[k] = x[k];
			}
			y[j] = x[j];
		}
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	if(c<=2){
		power[0] = 1;
		while(t--){
			cin >> n >> p;
			for(int i=1; i<=n*n; i++){
				power[i] = power[i-1]*p%mod;
			}
			for(int i=1; i<=n; i++){
				cin >> a[i];
			}
			ans = 0;
			clean(1,0);
			dfs(a);
			cout << ans << '\n';
		}
	}
	return 0;
} 