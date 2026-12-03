#include <iostream>
#include <fstream>
#include <set>
#include <vector>
#define int long long
#define endl '\n'
using namespace std;

namespace solution{
	ifstream cin("bird.in");
	ofstream cout("bird.out");
	constexpr int mod = 1e9+7;
	int n,p;
	int a[5005];
	vector<int> perm;
	int ans = 0;
	set<vector<int>  > st;
	inline int qpow(int a,int b){
		int ans = 1;
		while(b){
			if(b&1) ans = (ans*a)%mod;
			a = (a*a)%mod;
			b>>=1;
		}
		return ans;
	}
	void dfs(){
		if(st.count(perm)) return ;
		int sum = 0;
		for(auto it:perm){
			sum+=it;
		}
		ans = (ans+qpow(p,sum))%mod;
		st.insert(perm);
		vector<int> tmp = perm;
		for(int i = 1;i<=n;i++){
			for(int l = 1;l<=i;l++){
				for(int r = i;r<=n;r++){
					for(int k = l;k<=r;k++){
						perm[k-1] = i;
					}
					dfs();
					for(int k = l;k<=r;k++){
						perm[k-1] = tmp[k-1];
					}
				}
			}
		}
	}
	void solve(){
		cin>>n>>p;
		for(int i = 1;i<=n;i++) cin>>a[i];
		perm.clear();
		for(int i = 1;i<=n;i++) perm.push_back(a[i]);
		perm.shrink_to_fit();
		st.clear();
		ans = 0;
		dfs();
		cout<<ans<<endl;
	}
	void main(){
		int testCase,_;
		cin>>testCase>>_;
		while(_--) solve();
	}
}
signed main(){
	solution::main();
	return 0;
}