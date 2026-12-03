#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 5e5 + 10;
int n, q;
int a[N], x[N];

int findmaxR(int xx, int l, int r, int t){
	int ans = 0;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(x[mid] - xx <= t){
			ans = mid;
			l = mid + 1;
		} else r = mid - 1;
	}
	return ans;
}

int findmaxL(int xx, int l, int r, int t){
	int ans = 0;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(xx - x[mid] <= t){
			ans = mid;
			r = mid - 1;
		} else l = mid + 1;
	}
	return ans;
}

int baoli(int b, int y, int r, bool f, int L, int R){
	if(b < a[L] && b < a[R]) return b;
	if(f){
		int k = R;
		int t = x[k] - x[y];
		if(t > r) return b;
		int maxr = findmaxR(x[y], R, n, r);
		bool flag = true;
		// cerr << "@ " << R << ' ' << maxr << endl;
		for(int i = R;i <= maxr;i ++){
			if(b >= a[i]){
				b += a[i];
			} else { R = i, flag = false; break; }
		}
		if(flag) return b;
		return baoli(b, R, r - (x[R] - x[y]), !f, L, R);
		// return baoli(b, k, r - t, f);
	} else {
		int k = L;
		int t = x[y] - x[k];
		if(t > r) return b;
		int maxl = findmaxL(x[y], 1, L, r);
		// cerr << maxl << ' ' << L << endl; 
		bool flag = true;
		for(int i = L;i >= maxl;i --){
			if(b >= a[i]) b += a[i];
			else {L = i, flag = false; break;}
		}
		if(flag) return b;
		return baoli(b, L, r - (x[y] - x[L]), !f, L, R);
		// return baoli(b, k, r - t, f);
	}
}

void work(){
	cin >> n >> q;
	for(int i = 1;i <= n;i ++){
		cin >> a[i];
	}
	for(int i = 1;i <= n;i ++){
		cin >> x[i];
	}
	while(q --){
		int b, y, r;
		cin >> b >> y >> r;
		if(y > x[n]){
			cout << b << ' ';
			continue ;
		}
		int k = upper_bound(x + 1, x + 1 + n, y) - x;
		int t = x[k] - y;
		if(t > r){
			cout << b << ' ';
			continue ;
		}
		cout << baoli(b, k, r - t, 1, k - 1, k) << ' ';
	}
	cout << endl;
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int C, T; cin >> C >> T;
	while(T --) work();
	return 0;
}
// g++ brave.cpp -o brave -O2 -std=c++14 -Wall; ./brave