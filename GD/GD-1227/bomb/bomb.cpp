#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define fi first
#define se second
#define lc(i) ((i)<<1)
#define rc(i) ((i)<<1|1)
using namespace std;
constexpr int N=2e5+5;
int caseID;
int n,q;
int a[N],b[N];
vector<int>G[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1,u,v;i<=n-1;i++){
		cin>>u>>v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	while(q--){
		int w,l;
		cin>>
	}
	for(int i=1;i<=n;i++){
		G[i].clear(); 
	}
}
int main(){
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>caseID;
	int T;cin>>T;
	while(T-)solve();
	return 0;
}

