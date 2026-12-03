#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9+7;
int c,t;
int n,p;
int ans;
int qpow(int a,int b){
	int ret = 1,x = a;
	while(b){
		if(b&1) ret = ret*x%mod;
		x = x*x%mod;b >>= 1;
	}
	return ret;
}
void dfs(int now,vector<int> c){
//	if(now == n+1){
//		int sum = 0;
//		for(int i = 1;i <= n;i++) sum += c[i];
//		ans = (ans+qpow(p,s))%mod;
//		return;
//	}
//	for(int i = 0;i <= n;i++){
//		newc = c;
//		if(a[now] != i){
//			bool flag = 1;
//			for(int j = i;j < now;j++) flag &= (c[j] == i);
//		} 
//		c.push_back(i);
//		dfs(now+1,c);
//		c.pop_back();
//	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		cout << n*(n-1)/2%mod;
//		vector<int> c;
//		c.push_back(0);
//		ans = 0;
//		dfs(1,c);
//		cout << ans%mod << "\n";
	}
}
