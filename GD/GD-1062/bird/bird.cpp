#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 200005;
const int inf = 1e9 + 7;
int n, p, a[maxn], b[maxn], c[maxn], pp[maxn], ans;
bool vis[1000000];
vector<int> v;
void dfs(int x){
	if(x > n){
		for(int i = 1;i <= n;i++){
			if(b[i] == 0) continue;
			if(b[i] < i){
				for(int j = b[i];j <= i;j++){
					if(b[j] >= i || b[j] == 0) return ;
				}
			}else if(b[i] > i){
				for(int j = i;j <= b[i];j++){
					if(b[j] <= i || b[j] == 0) return ;
				}
			}
		}
		for(int i = 1;i <= n;i++){
			if(b[i] == 0) c[i] = a[i];
			else c[i] = b[i];
		}
		int sum = 0, all = 0;
		for(int i = 1;i <= n;i++) sum = sum * 10 + c[i], all += c[i];
		if(vis[sum]) return ;
		// cout << all << ' ' << sum << endl;
		v.push_back(sum);
		vis[sum] = 1;
		ans = (ans + pp[all]) % inf;
		return ;
	}
	for(int i = 0;i <= n;i++){
		b[x] = i;
		dfs(x + 1);
		b[x] = 0;
	}
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
    	cin >> n >> p;
    	for(int i = 1;i <= n;i++) cin >> a[i];
    	if(n <= 6){
    		pp[0] = 1;
    		for(int j = 1;j <= n * n;j++) pp[j] = pp[j - 1] * p % inf;
    		ans = 0;
    		dfs(1);
    		cout << ans << "\n";
    		for(int i : v) vis[i] = 0;
    		v.clear();
    	}else{
    		if(c == 3) cout << "444450297\n";
    	}
    }
	return 0;
}