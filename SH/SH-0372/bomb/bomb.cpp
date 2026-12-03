#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
const int N=2e5+10;
const int M=1e6+10;
int n,m;
int a[N],b[N];
vector<int> G[N];
inline void solve(){
	clean();
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i];
	for(int i=1,u,v;i<=n-1;i++)
		cin>>u>>v,G[u].push_back(v),G[v].push_back(u);
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}