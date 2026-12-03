#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 500005;
const int sq = 19;
int a[maxn], p[maxn], all[maxn];
signed dpr[maxn][sq], dpl[maxn][sq], gg[maxn];//, f[maxn * 4];
// void build(int u, int l, int r){
	// if(l == r) f[u] = a[l];
	// else{
		// int mid = (l + r) / 2;
		// build(u * 2, l, mid);
		// build(u * 2 + 1, mid + 1, r);
		// f[u] = max(f[u * 2], f[u * 2 + 1]);
	// }
// }
// int q(int u, int l, int r, int l1, int r1){
	// if(l >= l1 && r <= r1) return f[u];
	// int mid = (l + r) / 2, sum = 0;
	// if(l1 <= mid) sum = max(sum, q(u * 2, l, mid, l1, r1));
	// if(r1 > mid) sum = max(sum, q(u * 2 + 1, mid + 1, r, l1, r1));
	// return sum;
// }
int q(int l, int r){
	int len = r - l + 1;
	int tp = gg[len];
	return max(dpr[l][tp], dpl[r][tp]);
}
//int read(){
//	int sum = 0, p = 0, z = 1;
//	while(char ch = getchar()){
//		if(ch == '-') p = 1, z = 1;
//		else if(ch >= '0' && ch <= '9') sum = sum * 10 + ch - '0', z = 1;
//		else if(z) break;
//	}
//	if(p) sum = -sum;
//	return sum;
//}
//int d[50];
//void out(int x){
//	if(x < 0) putchar('-');
//	x = abs(x);
//	int t = 0;
//	while(x){
//		d[++t] = x % 10;
//		x /= 10;
//	}
//	for(int i = t;i >= 1;i--) putchar('0' + d[i]);
//	putchar(' ');
//}
signed main(){
       freopen("brave.in", "r", stdin);
       freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, t;
//    c = read(), t = read();
     cin >> c >> t;
    // cout << c << ' ' << t << endl;
    // int r = 20;
    // while(r--){
    	// char ch = getchar();
    	// cout << ch << endl;
    // }
    // return 0;
    while(t--){
    	int n, m;
//    	n = read(), m = read();
    	 cin >> n >> m;
    	for(int i = 1;i <= n;i++){
//    		a[i] = read();
    		 cin >> a[i];
    		all[i] = all[i - 1] + a[i];
    		dpl[i][0] = dpr[i][0] = a[i];
    		gg[i] = gg[i - 1];
    		if((1 << (gg[i] + 1)) <= i) gg[i]++;
    		// cout << i << ' ' << gg[i] << endl;
    	}
    	// cout << gg[n] << endl;
    	 for(int i = 1;i <= n;i++) cin >> p[i];
//    	for(int i = 1;i <= n;i++) p[i] = read();
    	// build(1, 1, n);
    	for(int i = 1;i < sq;i++){
    		int h = (1 << (i - 1));
    		dpr[n + 1][i - 1] = 0;
    		for(int j = 1;j <= n;j++){
    			dpr[j][i] = max(dpr[j][i - 1], dpr[min(j + h, n + 1)][i - 1]);
    			dpl[j][i] = max(dpl[j][i - 1], dpl[max(j - h, 0ll)][i - 1]);
    		}
    	}
    	// cout << q(1, 2) << endl;
    	for(int i = 1;i <= m;i++){
    		int x, now, sum;
//    		x = read(), now = read(), sum = read();
    		 cin >> x >> now >> sum;
    		int r = lower_bound(p + 1, p + 1 + n, now) - p;
    		int l = r - 1;
    		int id = 1;
    		// cout << i << "------" << l << ' ' << r << endl;
    		while(sum > 0 && (x >= a[l] || x >= a[r])){
    			if(id){
    				if(r > n || p[r] - now > sum) break;
    				if(a[r] > x){
    					sum -= p[r] - now;
    					now = p[r];
    					id = 0;
    					continue;
    				}
    				int ll = r, rr = n, pp = -1;
    				while(ll <= rr){
    					int mid = (ll + rr) >> 1;
    					int len = p[mid] - now;
    					if(len <= sum && x >= q(r, mid)) ll = mid + 1, pp = mid;
    					else rr = mid - 1;
    				}
					x += all[pp] - all[r - 1];
					sum -= p[pp] - now;
					now = p[pp];
					r = pp + 1;
    				// cout << id << ' ' << pp << ' ' << sum << endl;
    			}else{
    				if(l < 1 || now - p[l] > sum) break;
    				if(a[l] > x){
    					sum -= now - p[l];
    					now = p[l];
    					id = 1;
    					continue;
    				}
    				int ll = 1, rr = l, pp = -1;
    				while(ll <= rr){
    					int mid = (ll + rr) >> 1;
    					int len = now - p[mid];
    					if(len <= sum && x >= q(mid, l)) rr = mid - 1, pp = mid;
    					else ll = mid + 1;
    				}
    				// cout << x << endl;
					x += all[l] - all[pp - 1];
					sum -= now - p[pp];
					now = p[pp];
					l = pp - 1;
    				// cout << id << ' ' << pp << ' ' << sum << ' ' << x << endl;
    			}
    		}
//    		out(x);
    		 cout << x << ' ';
    	}
    	 cout << "\n";
//    	putchar('\n');
//    	for(int i = 0;i < sq;i++){
//    		for(int j = 1;j <= n;j++) dpl[j][i] = dpr[j][i] = 0;
//    	}
    }
	return 0;
}
