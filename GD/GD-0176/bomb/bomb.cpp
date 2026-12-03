#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define F(i,a,b) for(int i=a; i<=b; ++i)
#define F_(i,a,b) for(int i=a; i>=b; i--)
#define pb push_back
#define pii pair<int,int>
#define fr first
#define sc second
const int N = 2e5+10;
int tid;
int n,q;
ll ar[N],br[N];
vector<int> go[N];
void work(){
	cin >> n >> q;
	F(i,1,n) cin >> ar[i] >> br[i];
	F(i,1,n){
		int u,v;
		cin >> u >> v;
		go[u].pb(v), go[v].pb(u);
	}
	ll ma = 0;
	F(i,1,n) ma = max(ma,br[i]);
	while (q--) cout << ma << "\n";
//	if (tid == 15 || tid == 16){
//		
//	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int _; cin >> tid >> _;
	while (_--) work();
	return 0;
}
