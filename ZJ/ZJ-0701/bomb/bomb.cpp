#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 510;
const int inf = 1e12;

int cid,n,q;
int a[N],b[N];
int d[N][N];
struct node{ int mask,w,r,u; };
struct node2{ int mask,w,u; };
vector <int> g[N];
map <node,bool> vis;

void solve(){
	cin >> n >> q;
	for (int i = 1 ; i <= n ; i++) cin >> a[i] >> b[i];
	sort(b + 1,b + n + 1,greater<int>());
	while (q--){
		int w,r;
		cin >> w >> r;
		cout << b[min(w + r + 1,n)] << ' ';
	}
	cout << endl;
}
signed main(){
	//freopen("bomb1.in","r",stdin);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int T = 1; cin >> cid >> T;
	while (T--) solve();
	return 0;
}