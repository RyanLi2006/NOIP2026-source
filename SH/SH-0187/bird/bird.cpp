#include<bits/stdc++.h>

using namespace std;

const int MOD = 1e9+7;
long long qpow(long long a, long long b){
	long long mul = a;
	long long ans = 1;
	while(b){
		if(b&1) ans = (ans*mul)%MOD;
		mul = mul*mul%MOD;
		b >>= 1;
	}
	return ans;
}

namespace Brute{
	int n,p;
	int ash(vector<int> &x){
		int n = x.size();
		int ans = 0;
		int mul = 1;
		for(int i = 1; i < n; i ++){
			ans += mul*x[i];
			mul *= n;
		}
		return ans;
	}
	int get_sum(vector<int> &x){
		int sm = 0;
		for(auto y:x)
			sm += y;
		return sm;
	}
	bool vis[500010];
	long long ans = 0;
	void Cal(vector<int> &x){
		int hash_cal = ash(x);
		if(vis[hash_cal]) return;
		
//		for(int i = 1; i < x.size(); i ++)
//			cout << x[i] << ' ';
//		cout << '\n';
		
		vis[hash_cal] = 1;
		ans = (ans + qpow(p,get_sum(x))) % MOD;
	}
	void dfs(vector<int> &a){
		if(vis[ash(a)]) return;
		Cal(a);
		vector<int> dup(1,0);
		for(int i = 1; i < a.size(); i ++)
			dup.push_back(a[i]);
		
//		for(int i = 1; i < dup.size(); i ++)
//			cout << dup[i] << ' ';
//		cout << '\n';
		
		int n = a.size()-1;
		for(int x = 1; x <= n; x ++){
			for(int l = 1; l <= x; l ++) for(int r = x; r <= n; r ++){
				for(int i = 1; i <= n; i ++){
					if(i >= l && i <= r)
						a[i] = x;
					else
						a[i] = dup[i];
				}
				dfs(a);
			}
		}
	}
	int mian(int T){
		while(T --){
			// init
			memset(vis,0,sizeof vis);
			ans = 0;
			//
			cin >> n >> p;
			vector<int> a(n+1);
			for(int i = 1; i <= n; i ++) cin >> a[i];
			dfs(a);
			cout << ans << '\n';
		}
		return 0;
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,T; cin >> c >> T;
	if(c == 1 || c == 2)
		Brute::mian(T);
		 
	
	return 0;
} 
