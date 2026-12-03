#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
#include<map>
using namespace std;
typedef long long ll;
const int N=18,mod=1e9+7;
int add(int x){return x>=mod?x-mod:x;}
void add(int &x,int y){x=add(x+y);return;}
int C,T,n,P,a[N];
namespace subtaskbrute{
	struct node{
		vector<int>w;
		bool operator<(node x)const{
			for(int i=0;i<n;i++)if(w[i]!=x.w[i])return w[i]<x.w[i];
			return false;
		}
	};
	map<node,bool>mp;
	int ans;
	void dfs(vector<int> w){
		if(mp[(node){w}])return ;
		mp[(node){w}]=1;
		int val=1;
		for(int x:w){
			for(int i=1;i<=x;i++)val=1ll*val*P%mod;
		}
		ans=add(ans+val);
		for(int x=1;x<=n;x++)
			for(int l=x;l>=1;l--)
				for(int r=x;r<=n;r++){
					vector<int>nxt=w;
					for(int i=l;i<=r;i++)nxt[i-1]=x;
					dfs(nxt);
				}
		return;
	}
	void solve(){
		while(T--){
			cin>>n>>P;
			mp.clear();
			vector<int>w;w.clear();
			ans=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				w.push_back(a[i]);
			}
			dfs(w);
			cout<<ans<<"\n";
		}
		return;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	if(C<=2)subtaskbrute::solve();
	return 0;
}
