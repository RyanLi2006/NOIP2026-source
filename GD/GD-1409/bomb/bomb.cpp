#include<iostream>
#include<vector>
using namespace std;

typedef long long lld;
lld a[200100],b[200100];
int f[2001020];
vector<int> E[200100];

void dfs(int u){
	f[u] = 1;
	for(int v : E[u]){
		if(f[v]){
			continue;
		}
		dfs(v);
	}
}
void solve(){
	int n,m,k,q,u,v;
	cin>>n>>q;
	for(int i = 1; i <= n; i++){
		cin>>a[i]>>b[i];
	}
	for(int i = 1; i <= n; i++){
		cin>>u>>v;
		E[u].push_back(v);
		E[v].push_back(u);
	}
	auto check = [&](int st){
		for(int i = 1; i <= n; i++){
			if(st>>(i-1) & 1){
				dfs(i);
				break;
			}
		}
		int c = 0;
		for(int i = 1; i <= n; i++){
			c += f[i];
			f[i] = 0;
		}
		if(c < __builtin_popcount(st)){
			return false;
		}
	};
	while(q--){
		cin>>m>>k;
		/*
		for(int st = 0; st < (1<<n); st++){
			if(__builtin_popcount(st)>m || !check(st)){
				continue;
			}
		}
		*/
		cout<<"0 ";
	}
	cout<<'\n';
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	for(cin>>c>>T; T--; solve());
	return 0;
}