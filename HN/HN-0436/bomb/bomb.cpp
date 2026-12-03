#include <iostream>
#include <fstream>
#include <vector>
#include <bitset>
#define int long long
#define endl '\n'
using namespace std;

namespace solution{
	ifstream cin("bomb1.in");
	ofstream cout("bomb.out");
	int n,q;
	vector<int> g[200005];
	int x[200005],b[200005];
	bitset<200005> bs1,bs2;// bs1: for what I've checked. bs2: for what I've boomed. 
	int dfs(int rest){
		if(rest==0) return 0;
		int minn = 0x3f3f3f3f3f3f3f3f;
		for(int i = 1;i<=n;i++){
			int cnt = 0;
			for(auto it:g[i]){
				cnt+=!bs2[it];
			}
			if(cnt>1) continue;
			int maxn = 0,secmaxn = 0;
			for(auto it:g[i]){
				if(bs2[it]){
					if(maxn<x[it]){
						secmaxn = maxn;
						maxn = x[it];
					}else if(secmaxn<x[it]) secmaxn = x[it];
				}
			}
			bs2[i] = true;
			minn = min(minn,max(dfs(rest-1),min(b[i],x[i]+maxn+secmaxn)));
			bs2[i] = false;
		}
		return minn;
	}
	int calc(){
		bs2 = bs1;
		int cnt = 0;
		for(int i = 1;i<=n;i++) cnt+=(!bs2[i])/*,cout<<bs2[i]*/;
		// cout<<endl;
		if(cnt==0) return 0;
		return dfs(cnt);
	}
	int ans = 0x3f3f3f3f3f3f3f3f;
	void walk(int now,int restOper1,int restOper2){
		bs1[now] = true;
		if(restOper1==0&&restOper2==0){
			ans = min(ans,calc());
			bs1[now] = false;
			return ;
		}
		if(restOper1!=0){
			for(auto it:g[now]){
				walk(it,restOper1-1,restOper2);
			}
		}
		if(restOper2!=0){
			for(int i = 1;i<=n;i++){
				if(bs1[i]){
					walk(i,restOper1,restOper2-1);
				}
			}
		}
		bs1[now] = false;
	}
	void solve(){
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>x[i]>>b[i];
		}
		for(int i = 1;i<=n;i++) g[i].clear();
		for(int i = 1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			ans = 0x3f3f3f3f3f3f3f3f;
			for(int i = 1;i<=n;i++){
				bs1.reset();
				bs2.reset();
				walk(i,w,r);
			}
			cout<<ans<<' ';
		}
		cout<<endl;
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