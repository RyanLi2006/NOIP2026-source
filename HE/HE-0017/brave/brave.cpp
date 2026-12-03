#include <iostream>
#include <vector>
#include <algorithm>
#define int long long
using namespace std;

const int MXN = 5e5 + 5;
const int INF = 1e18;
int C, T, n, q, p0, a[MXN], x[MXN], pre[MXN];
vector<int> inf0[MXN], inf1[MXN];

void work0(){
	for (int i = 1; i <= n; i += 1){
		inf0[i] = inf0[i - 1];
		while (inf0[i].size()){
			int& lst = inf0[i][inf0[i].size() - 1];
			if (a[i - 1] + pre[i - 1] - pre[lst] >= a[lst])
				inf0[i].pop_back();
			else break;
		}
		if (i > 1) inf0[i].push_back(i - 1);
	}
}

void work1(){
	for (int i = n; i >= 1; i -= 1){
		inf1[i] = inf1[i + 1];
		while (inf1[i].size()){
			int& lst = inf1[i][inf1[i].size() - 1];
			if (a[i] + pre[lst - 1] - pre[i - 1] >= a[lst])
				inf1[i].pop_back();
			else break;
		}
		inf1[i].push_back(i);
	}
}

int search0(int k, int time){
	int L = 1, R = k;
	while (L < R){
		int mid = (L + R) >> 1;
		if (x[k] - x[mid] > time) L = mid + 1;
		else R = mid;
	}
	return R;
}

int search1(int k, int time){
	int L = k, R = n;
	while (L < R){
		int mid = (L + R + 1) >> 1;
		if (x[mid] - x[k] <= time) L = mid;
		else R = mid - 1;
	}
	return R;
}

int res, k, dir, s0, s1, tim, failed;
int k0;
void query(){
	vector<int>& lft = inf0[k0];
	vector<int>& rgt = inf1[k0];
	if (failed >= 2 || tim < 0) return;
	if (dir == 0){
		int dst = lft[s0];
		tim -= x[k] - x[dst]; k = dst;
		if (tim < 0) return;		//到不了 
		else{
			if (res < a[dst]){		//打不过 
				dir = dir ^ 1;
				failed += 1;
				query();
			}else{					//打得过 
				failed = 0;
				int nxt = lft[--s0];
				if (x[dst] - x[nxt] <= tim)
					res += pre[dst] - pre[nxt];
				else res += pre[dst] - pre[search0(dst, tim) - 1];
				query();
			}
		}
	}else{
		int dst = rgt[s1];
		tim -= x[dst] - x[k]; k = dst;
		if (tim < 0) return;
		else{
			if (res < a[dst]){
				dir = dir ^ 1;
				failed += 1;
				query(); 
			}else{
				failed = 0;
				int nxt = rgt[--s1];
				if (x[nxt] - x[dst] <= tim)
					res += pre[nxt - 1] - pre[dst - 1];
				else res += pre[search1(dst, tim)] - pre[dst - 1];
				query();
			}
		}
	}
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> C >> T;
	while (T--){
		cin >> n >> q;
		for (int i = 1; i <= n; i += 1) cin >> a[i + 1];
		for (int i = 1; i <= n; i += 1) cin >> x[i + 1];
		x[1] = -INF, x[n + 2] = INF;
		a[1] = INF; a[n + 2] = INF;
		n += 2;
		for (int i = 1; i <= n; i += 1) pre[i] = pre[i - 1] + a[i];
		
		work0(); work1();
		
		while (q--){
			cin >> res >> p0 >> tim;
			k0 = k = upper_bound(x + 1, x + n + 1, p0) - x;
			tim -= x[k] - p0;
			dir = 1;
			s0 = inf0[k0].size() - 1;
			s1 = inf1[k0].size() - 1;
			failed = 0;
			query();
			cout << res << ' ';
		}
		cout << '\n';
		
		for (int i = 1; i <= n; i += 1){
			a[i] = x[i] = pre[i] = 0;
			inf0[i].clear(); inf1[i].clear();
		}
	}
	return 0;
}
