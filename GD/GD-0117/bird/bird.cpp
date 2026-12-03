#include<bits/stdc++.h>
using namespace std;
#define FILE "bird"
int n;
long long p,pw[5001];
constexpr long long mod=1e9+7;
set<vector<int>> ss;
void dfs(const vector<int> &cur){
	ss.insert(cur);
	for(int i=0;i<n;i++){
		for(int j=0;j<=i;j++){
			for(int k=i;k<n;k++){
				auto nxt=cur;
				for(int l=j;l<=k;l++){
					nxt[l]=i+1;
				}
				if(ss.find(nxt)==ss.end()){
					dfs(nxt);
				}	
			}
		}
	}
}
long long qpow(long long x,long long y){
	auto res=1ll;
	while(y){
		if(y&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int main(){
	freopen(FILE".in","r",stdin);
	freopen(FILE".out","w",stdout);
	int cid,T;
	cin >> cid >> T;
	while(T--){
		cin >> n >> p;
		pw[0]=1;
		for(int i=1;i<=n;i++){
			pw[i]=pw[i-1]*p%mod;
		}	
		vector<int> cur;
		ss.clear();
		for(int i=1;i<=n;i++){
			int p;
			cin >> p;
			cur.push_back(p);
		}
		dfs(cur);
		long long ans=0;
		for(auto &x:ss){
			long long res=1ll;
			for(auto &sth:x){
				res*=pw[sth];
				res%=mod;
//				cerr << sth << ' ';
			}
//			cerr << '\n';
			ans+=res;
			ans%=mod;
		}
		cout << ans << '\n';
	}
	return 0;
}
/*
ai=i/ai=0: 不存在i,j使得ai=j,aj=i 
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/
