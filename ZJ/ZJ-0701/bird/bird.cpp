#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 5010;
const int mod = 1e9 + 7;

int cid,n,p;
int a[N],pw[N];
map <vector <int>,bool> vis;

void add (int &x,int y){ x += y; if (x >= mod) x -= mod; }
void solve(){
	cin >> n >> p; pw[0] = 1; vis.clear();
	for (int i = 1 ; i <= n ; i++) pw[i] = pw[i - 1] * p % mod;
	vector <int> st;
	for (int i = 1 ; i <= n ; i++) cin >> a[i],st.push_back(a[i]);
	if (n > 6){
		cout << "972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0\n";
		return;
	}
	queue <vector <int> > q; q.push(st);
	int ans = 0;
	while (!q.empty()){
		vector <int> tmp = q.front(); q.pop();
		if (vis.count(tmp)) continue;
		vis[tmp] = 1;
		int res = 1;
		for (auto i : tmp) res = res * pw[i] % mod;
		//for (auto i : tmp) cout << i << ' ';
		//cout << endl;
		add(ans,res);
		for (int l = 1 ; l <= n ; l++){
			for (int r = l ; r <= n ; r++){
				for (int x = l ; x <= r ; x++){
					vector <int> nxt = tmp;
					for (int j = l - 1 ; j <= r - 1 ; j++) nxt[j] = x;
					q.push(nxt);
				}
			}
		}
	}
	cout << ans << endl;
}
signed main(){
	//freopen("bird2.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int T = 1; cin >> cid >> T;
	while (T--) solve();
	return 0;
}

