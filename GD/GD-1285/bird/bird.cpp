#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using u32 = unsigned;
const int mod = 1e9 + 7;
set<vector<int>> s;
ll ans;
ll qp(ll x,ll y){
	ll ans = 1;
	while(y){
		if(y & 1)ans = ans * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return ans;
}
int n,p;
void dfs(const vector<int>& v){
	if(s.find(v) != s.end())return;
	s.insert(v);
	ll sum = 0;
	for(int i:v)sum += i; 
	ans = (ans + qp(p,sum)) % mod;
	for(int i = 0;i < n;i++){
		vector<int> x(v);
		for(int l = i;l >= 0;l--){
			x[l] = i + 1;
			vector<int> y(x);
			for(int r = i;r < n;r++){
				y[r] = i + 1;
				dfs(y);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,t;
	scanf("%d%d",&cid,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		s.clear();
		vector<int> v(n);
		ans = 0;
		for(int i = 0;i < n;i++)
			scanf("%d",&v[i]);
		dfs(v);
		printf("%lld\n",ans);
	}
}

