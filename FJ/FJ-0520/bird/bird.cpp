#include <bits/stdc++.h>
using namespace std;

#define int long long

const int mod = 1e9 + 7;

int C,T,n,p,dp[5010];

map <vector <int>,bool> mp;

vector <int> a;

int pw(int a,int b){
	int ans = 1;
	while(b){
		if(b & 1){
			ans *= a;
			ans %= mod;
		}
		a *= a;
		a %= mod;
		b >>= 1;
	}
	return ans;
}

void dfs(vector <int> x){
	vector <int> xx;
	for(int i = 0;i < n;i++){
		for(int j = i;j < n;j++){
			for(int k = i;k <= j;k++){
				xx = x;
				for(int l = i;l <= j;l++){
					xx[l] = k + 1;
				}
				if(!mp.count(xx)){
					mp[xx] = true;
					dfs(xx);
				}
			}
		}
	}
	return ;
}

void solve(){
	mp.clear();
	a.clear();
	scanf("%lld%lld",&n,&p);
	for(int i = 0;i < n;i++){
		int x;
		scanf("%lld",&x);
		a.push_back(x);
	}
	mp[a] = true;
	dfs(a);
	int ans = 0,sum;
	for(auto i : mp){
		sum = 0;
		for(auto j : i.first){
			sum += j;
		}
		ans += pw(p,sum);
		ans %= mod;
	}
	printf("%lld\n",ans);
	return ;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		solve();
	}
	return 0;
}
