#include <bits/stdc++.h>
#define int long long 
#define pb push_back

using namespace std;

const int N = 1e3 + 10;
const int inf = (1ll << 60);
int c, t, n, a, b, x[N], y[N];
int ans, cnt;

void dfs(int u, int k){
    if(u == cnt + 1){
//    	cout << "BUG" << k << "\n";
    	int aa = (a + k - 1) / k * k;
    	int bb = (b + k - 1) / k * k;
        ans = min(ans, aa / __gcd(aa, bb) * bb);
        return;
    } int res = 1;
	for(int i = 1; i <= y[u]; ++ i){
		res *= x[u];
        dfs(u + 1, k * res);
    }
}

signed main(){
	
	 freopen("chord.in", "r", stdin);
	 freopen("chord.out", "w", stdout);
	 ios::sync_with_stdio(NULL);
	 cin.tie(NULL);
//	cout << clock() << "\n";
	cin >> c >> t;
	while(t --){
		cin >> a >> b; ans = a / __gcd(a, b) * b;
		int k = abs(a - b);
		if(k <= 1){ cout << ans << "\n"; continue; }
		for(int i = 2; i * i <= k; ++ i){
            if((k % i) == 0){
                x[++ cnt] = i;
//                cout << p[i] << " " << k << "\n";
                while((k % i) == 0){
                    ++ y[cnt]; k /= i;
                }
            }
		} 
//		cout << cnt << " \n";
		if(k != 1){
            x[++ cnt] = k;
            ++ y[cnt];
        } dfs(1, 1);
        for(int i = 1; i <= cnt; ++ i)
            x[i] = y[i] = 0;
        cout << ans << "\n"; cnt = 0;
	} 
//	cout << clock() << "\n";
	
	return 0;
}

/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


*/

