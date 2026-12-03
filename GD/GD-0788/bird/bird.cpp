#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005;
const int mod = 1e9 + 7;
int T;
int n,m,ans;
int a[N];
int now[N];
bool vis[N];
map<string, bool> mp;
int qpow(int x, int y){
	int tans = 1;
	while(y){
		if(y & 1){
			tans = tans * x;
			tans = tans % mod;
		}
		x = x * x;
		x %= mod;
		y /= 2;
	}
	return tans;
}
void dfs(int x){
	if(x == n){
		string s = "";
		int sum = 0;
		for(int i = 1; i <= n; i++){
			int t = a[i];
			sum += t;
			string t1 = "";
			while(t != 0){
				t1 = char((t % 10) + '0') + t1;
				t /= 10;
			}
			s = s + t1 + " ";
		}
		if(mp[s] == false){
			mp[s] = true;
			int tans = 1;
			ans += qpow(m, sum);
			ans %= mod;
		}
		return;
	}
	dfs(x + 1);
	int qt[105];
	for(int i = 1; i <= n; i++){
		if(vis[x] == true) continue;
		vis[x] = true;
		for(int l = 1; l <= i; l++){
			for(int r = i; r <= n; r++){
				for(int j = l; j <= r; j++){
					qt[j] = a[j];
					a[j] = i;
				}
				dfs(x + 1);
				for(int j = l; j <= r; j++){
					a[j] = qt[j];
				}
			}
		}
		vis[x] = false;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld",&T);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i = 1; i <= n; i++){
			scanf("%lld",&a[i]);
		}
		mp.clear();
		dfs(0);
		printf("%lld\n",ans);
		ans = 0;
	}
	return 0;
}

