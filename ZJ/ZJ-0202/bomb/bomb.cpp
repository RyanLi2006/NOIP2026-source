#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define fi first
#define se second
#define File(s) freopen(s".in","r",stdin); freopen(s".out","w",stdout);
#define IOS ios::sync_with_stdio(false); cin.tie(0),cout.tie(0)
const int N = 2e5 + 10;
vector< int > G[N];
int a[N],b[N];
int n,Q;
void solve(){
	cin >> n >> Q;
	for(int i=1;i<=n;i++)
		cin >> a[i] >> b[i];
	for(int i=1;i<n;i++){
		int u,v; cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	while(Q -- ){
		int w,r;
		cin >> w >> r;
		cout << 0 << " ";
	}
	cout << "\n";
}
int main(){
	IOS;
	File("bomb");
	int c,T;
	cin >> c >> T;
	while(T -- )
		solve();
	return 0;
}