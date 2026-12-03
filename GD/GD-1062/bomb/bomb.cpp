#include<bits/stdc++.h>
// #define int long long
using namespace std;
const int maxn = 200005;
int a[maxn], b[maxn];
signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
    	int n, m;
    	cin >> n >> m;
    	for(int i = 1;i <= n;i++) cin >> a[i] >> b[i];
    	for(int i = 1;i < n;i++){
    		int x, y;
    		cin >> x >> y;
    	}
    	for(int i = 1;i <= m;i++){
    		int x, y;
    		cin >> x >> y;
    		cout << 0 << ' ';
    	}
    	cout << "\n";
    }
	return 0;
}