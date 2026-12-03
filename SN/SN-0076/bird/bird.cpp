//SN-0076 蒋欣晨 西安高新一中实验中学 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define lowbit(x) (x & (-x))
const int N = 1e2 + 7;
const ll MOD = 1e9 + 7; 

int c, t;
int n;
ll p;
int a[N];
ll ans;
bitset<N> ct, oric;
map<string, bool> vis;

inline ll qPow(int x){
	ll res = 1;
	ll tmp = p % MOD;
	while(x){
		if(x & 1){
			res = res * tmp % MOD;
		}
		tmp = tmp * tmp % MOD;
		x >>= 1;
	}
	return res;
}

void dfs(string path){
	if(vis[path]) return;
	vis[path] = true;
	ll sum = 0;
	for(int i = 0; i < path.size(); i++){
		sum += path[i] - '0';
	}
	ans = (ans + qPow(sum)) % MOD;
	for(int i = 1; i <= n; i++){ // 从上选 
		for(int l = 1; l <= i; l++){
			string tmp = path;
			
			for(int j = l; j < i; j++){
				tmp[j - 1] = i + '0';
			}
			for(int r = i; r <= n; r++){
				tmp[r - 1] = i + '0';
				if(vis[tmp]) continue;
				dfs(tmp);
			}
			
		}
	}
	return;
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ct = 0;
		oric = 0;
		ans = 0;
		vis.clear();
		string ori = "";
		for(int i = 1; i <= n; i++) cin>>a[i];
		for(int i = 1; i <= n; i++) ori.push_back(a[i] + '0');
		//cout<<ori<<'\n'; 
		dfs(ori);
		cout<<ans<<'\n';
	}
	return 0;
}
