#include <bits/stdc++.h>
#define int long long 
#define pb push_back

using namespace std;

const int M = 25;
const int N = 1e6 + 10;
int c, t, n, q, arr[N], d[N];
int sp[N], ss[N];
int pre[M][N], suf[M][N], lg[N];

int qrypre(int x, int y){
    int k = lg[y - x + 1];
    return max(pre[k][x], pre[k][y - (1 << k) + 1]);
}

int qrysuf(int x, int y){
    int k = lg[y - x + 1];
    return max(suf[k][x], suf[k][y - (1 << k) + 1]);
}

void solve(){
    cin >> n >> q;
    for(int i = 0; i <= n + 1; ++ i)
        pre[0][i] = suf[0][i] = ss[i] = 0;
    for(int i = 1; i <= n; ++ i){
		cin >> arr[i];
		pre[0][i] = arr[i] - sp[i - 1];
		sp[i] = sp[i - 1] + arr[i];
	} for(int i = 1; i <= n; ++ i)
		cin >> d[i];
	for(int i = n; i >= 1; -- i){
		suf[0][i] = arr[i] - ss[i + 1];
		ss[i] = ss[i + 1] + arr[i];
	} for(int i = 2; i <= n; ++ i)
		lg[i] = lg[i / 2] + 1;
//	for(int j = 1; j <= n; ++ j)
//		cout << " " << j << " " << pre[0][j] << " " << suf[0][j] << "\n";
	for(int i = 1; i <= lg[n]; ++ i)
		for(int j = 1; j <= n; ++ j){
			if(j + (1 << i) - 1 <= n){
				pre[i][j] = max(pre[i - 1][j], pre[i - 1][j + (1 << (i - 1))]);
				suf[i][j] = max(suf[i - 1][j], suf[i - 1][j + (1 << (i - 1))]);
//				cout << i << " " << j << " " << pre[i][j] << " " << suf[i][j] << "\n";
            }
		}
    while(q --){
        int a, p, c, k = 0;
        cin >> a >> p >> c;
        int y = lower_bound(d + 1, d + 1 + n, p) - d; 
        int x = y - 1;
//        cout << x << " " << y << "\n";
        while(true){
        	if(!k && y == n + 1) break;
        	if(k && !x) break;
            if(!k){
                if(abs(p - d[y]) > c) break;
                int l = y, r = n, res = 0;
                while(l <= r){
                    int mid = (l + r) >> 1;
                    if(qrypre(y, mid) + sp[y - 1] <= a && abs(p - d[mid]) <= c)
                        l = mid + 1, res = mid;
                    else r = mid - 1;
                } 
//				cout << "BUG:" << k << " " << res << " " << qrypre(y, y) + sp[y - 1] << " " << a << "\n"; 
				k ^= 1; if(!res){
					c -= abs(p - d[y]);
					p = d[y];
//					cout << c << " ????\n";
					if(c <= 0) break;
					continue;
				}
                a += ss[y] - ss[res + 1];
                c -= abs(p - d[res + 1]);
                p = d[res + 1]; y = res + 1;
                if(y == n + 1 || c <= 0) break;
            } else{
                int l = 1, r = x, res = 0;
                while(l <= r){
                    int mid = (l + r) >> 1;
                    if(qrysuf(mid, x) + ss[x + 1] <= a && abs(p - d[mid]) <= c)
                        r = mid - 1, res = mid;
                    else l = mid + 1;
                } 
//				cout << "BUG:" << k << " " << res << "\n"; 
				if(!res) break;
                a += sp[x] - sp[res - 1]; 
//				cout << "why" << a << " " << sp[x] - sp[res - 1] << "\n";
                c -= abs(p - d[res - 1]);
                p = d[res - 1]; x = res - 1;
                k ^= 1; if(!x || c <= 0) break;
            } 
//			cout << x << " " << y << " " << k << " " << c << " " << p << "\n";
        } cout << a << " ";
    } cout << "\n";
}

signed main(){
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(NULL);
	
	cin >> c >> t;
	while(t --)
        solve();
	
	return 0;
}

/*

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 2
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
100 2 1

0 1
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659


*/
