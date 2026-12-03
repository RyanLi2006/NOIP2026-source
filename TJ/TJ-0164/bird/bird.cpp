#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5e3+1,mod = 1e9+7;
int c,t,n,p,a[N],ans = 0;
map<vector<int>,bool>mp;
inline int qpow(int base,int e){
	int res = 1;
	while(e){
		if(e&1){
			res = res*base%mod;
		}
		base = base*base%mod;
		e>>=1;
	}
	return res;
}
void dfs(vector<int>vec){
	if(!mp.count(vec)){
		mp[vec] = true;
		int sum = 0;
		for(int i = 0;i<vec.size();++i){
			sum+=vec[i];
		}
		ans = (ans+qpow(p,sum))%mod;
	}else{
		return;
	}
	vector<int>t = vec;
	for(int i = 1;i<=n;++i){
		for(int l = 1;l<=i;++l){
			for(int r = i;r<=n;++r){
				for(int j = l;j<=r;++j){
					vec[j-1] = i;
				}
				dfs(vec);
				vec = t;
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1;i<=n;++i){
			cin >> a[i];
		}
		mp.clear();
		vector<int>vec;
		for(int i = 1;i<=n;++i){
			vec.emplace_back(a[i]);
		}
		ans = 0;
		dfs(vec);
		cout << ans << '\n';
	}
	return 0;
}
