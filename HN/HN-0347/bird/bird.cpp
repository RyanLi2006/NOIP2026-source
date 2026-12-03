#include <bits/extc++.h>

using namespace std;

const int N = 5005, M = 1e9 + 7;

int n, p, c, t, pw[N];

map<vector<int>, int> mp;

void dfs(vector<int> a){
	if(mp[a])return;
	mp[a] = 1;
	for(int i = 1; i <= n; i++){
		for(int j = 0; j < i; j++){
			for(int k = i - 1; k < n; k++){
				vector<int> b = a;
				for(int k2 = j; k2 <= k; k2++)b[k2] = i;
				dfs(b);
			}
		}
	}
}

int main(){
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
  cin >> c >> t;
  for(; t; t--){
    mp.clear();
    pw[0] = 1;
    cin >> n >> p;
    for(int i = 1; i <= n; i++)
      pw[i] = pw[i - 1] * 1ll * p % M;
    vector<int> a(n);
    for(int i = 0; i < n; i++)
      cin >> a[i];
    dfs(a);
    int ans = 0;
    for(pair<vector<int>, int> i : mp){
      int sum = 1;
      for(int j : i.first)
        sum = sum * 1ll * pw[j] % M;
      ans = (ans + sum) % M;
    }
    cout << ans << '\n';
  }
	return 0;
}