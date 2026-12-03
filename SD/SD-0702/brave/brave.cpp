#include <bits/stdc++.h>
#define pb emplace_back
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;
using ld = long double;
using namespace std;
bool ST;

const int N = 5e5 + 5;

i64 pre[N],suf[N],st[N],gt[2][20][N],a[N];
int n,m,to[2];

i64 getmx(int l,int r,int o){
	int log = __lg(r - l + 1);
	return max(gt[o][log][l],gt[o][log][r - (1 << log) + 1]); 
}

void solve(){
	cin >> n >> m;
	pre[0] = suf[n + 1] = 0;
	for (int i = 1;i <= n;++i) cin >> a[i];
	for (int i = 1;i <= n;++i) cin >> st[i];
	for (int i = 1;i <= n;++i) pre[i] = pre[i - 1] + a[i];
	for (int i = n;i;--i) suf[i] = suf[i + 1] + a[i];
	for (int i = 1;i <= n;++i){
		gt[0][0][i] = a[i] - pre[i - 1];
		gt[1][0][i] = a[i] - suf[i + 1];
	}for (int _ = 0;_ < 2;++_){
		for (int i = 1;i < 20;++i){
			for (int j = 1;j + (1 << i) - 1 <= n;++j){
				gt[_][i][j] = max(gt[_][i - 1][j],gt[_][i - 1][j + (1 << (i - 1))]);
			}
		}
	}
	for (int _ = 1;_ <= m;++_){
		i64 s,p,T;cin >> s >> p >> T;
		int id = 0;
		to[1] = upper_bound(st + 1,st + n + 1,p) - st - 1;
		to[0] = upper_bound(st + 1,st + n + 1,p) - st;
		int d = 0;
		T -= abs(st[to[0]] - p),id = to[0];
//		cout << T << ' ' << id << ' ' << s << '\n';
//		cout << "$$$ " << to[0] << ' ' << to[1] << '\n';
		for (;T >= 0 && to[d] && to[d] <= n;d ^= 1){
			if (!d){
				int fst = upper_bound(st + 1,st + n + 1,st[id] + T) - st - 1;
				int l = id,r = n,mid,res = id - 1;
				while (l <= r){
					mid = (l + r) >> 1;
					if (getmx(id,mid,0) <= s - pre[id - 1]) res = mid,l = mid + 1;
					else r = mid - 1;
				}res = min(res,fst);
				
//				cout << "### " << res << ' ' << fst << '\n';
				
				if (res >= id){
					s += pre[res] - pre[id - 1];
					to[0] = res + 1;
					T -= abs(st[to[0]] - st[id]) + abs(st[to[0]] - st[to[1]]);
					id = to[1];
					if (to[0] > n) T = -1;
				}else if (!to[1] || a[to[1]] > s) break;
				else{
					T -= abs(st[to[0]] - st[to[1]]);
					id = to[1];
				}
			}else{
				int fst = lower_bound(st + 1,st + n + 1,st[id] - T) - st;
				int l = 1,r = id,mid,res = id + 1;
				while (l <= r){
					mid = (l + r) >> 1;
					if (getmx(mid,id,1) <= s - suf[id + 1]) res = mid,r = mid - 1;
					else l = mid + 1;
				}res = max(res,fst);
				
//				cout << "^^6 " << res << ' ' << fst << '\n';
				
				if (res <= id){
					s += suf[res] - suf[id + 1];
					to[1] = res - 1;
					T -= abs(st[to[1]] - st[id]) + abs(st[to[0]] - st[to[1]]);
					id = to[0];
					if (!to[1]) T = -1;
				}else if (to[0] > n || a[to[0]] > s) break;
				else{
					T -= abs(st[to[0]] - st[to[1]]);
					id = to[0];
				}
			}
		}
//		cout << "ans£º"; 
		cout << s << ' ';
//		cout << '\n';
	}cout << '\n';
}

bool ED;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios_base::sync_with_stdio(false); cin.tie(0);
	mt19937 rnd(time(0));
	
	int c,T;cin >> c >> T;
	while (T--) solve();
	
	cerr << "\ntime used: " << (ld)clock() / CLOCKS_PER_SEC * 1000.0 << " ms\n";
	cerr << "memory used: " << (ld)abs(&ST - &ED) / 1024.0 / 1024.0 << " MB\n";
	return 0;	 
}/*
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
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
