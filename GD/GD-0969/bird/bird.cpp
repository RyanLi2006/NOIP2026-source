#include<bits/stdc++.h>
using namespace std;

const int N = 3 * 1e5 + 5,MXN = 1e4 + 5,DEP = 1000,MOD = 1e9 + 7;
int a[N],b[N];
long long ans = 0;
int c,t,n,p,tims = 0;
long long fstpow(long long x,long long y){
	long long res = x;
	while (y > 0){
		if (y % 2 == 1) res = res * x % MOD;
		res = res * res % MOD;
		y >>= 1;
	}
	return res;
}
map<long long,bool> mp;
void dfs(int dp){
	tims++;
	if (tims >= MXN || dp >= DEP) return;
	long long sum = 0,crs = 0;
	for (int i = 1;i <= n;i++){
		sum += b[i];
		crs = crs * n + b[i];
	}
	if (mp[crs] == 0) ans += fstpow(p,sum),mp[crs] = 1;
	else return;
	for (int i = 1;i <= n;i++){
		for (int j = 1;j < i;j++){
			for (int k = i + 1;k <= n;k++){
				for (int u = i;u <= k;u++){
					b[u] = a[i];
					dfs(dp + 1);
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for (int i = 1;i <= n;i++){
			cin>>a[i];
			b[i] = a[i];
		}
		for (int i = 1;i <= n;i++) b[i] = a[i] = 0;
		dfs(1);
		cout<<ans<<endl;
	}
}
