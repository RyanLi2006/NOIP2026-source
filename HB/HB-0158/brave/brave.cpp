#include <iostream>
#include <cstdio>
using namespace std;

const int maxn = 5e5+2;
int x[maxn], a[maxn], n, q;

int search(int pos){
	int l=0, r=n+1;
	while(l + 1 < r){
		int mid = (l + r) / 2;
		if(x[mid] < pos) l = mid;
		else r = mid;
	}
	return r;
}

bool reach(long long &r, int &y, int dir, bool &change, int &now_index, int &last_index){
	int target;
	if(change){
		target = last_index;
		change = false;
		last_index = now_index;
	}else{
		target = now_index + dir;
	}
	if(target < 1 or target > n) return false;
	int t = y - x[target];
	if(t < 0) t = -t;
	r -= t;
	now_index = target;
	y = x[target];
	if(r >= 0) return true;
	return false;
}

long long solve(long long b, int y, long long r){
	int dir = 1;
	int a_index = search(y);
	//cout << "fir:" << a_index << endl;
	if(a_index == n+1) return b;

	int t_0 = x[a_index] - y;
	y = x[a_index];
	int now_index = a_index;
	int last_index = a_index - 1;

	r -= t_0;
	bool change=false;
	if(r < 0) return b;
	if(a[now_index] <= b){
		b += a[now_index];
	}else{
		dir = -1;
		change = true;
	}

	while(r >= 0){
		bool stat = reach(r, y, dir, change, now_index, last_index);
		//cout << "debug: y:" << y << ", b:" << b << ", a:" << a[now_index] <<endl; 
		if(!stat) return b;
		if(a[now_index] <= b){
			b += a[now_index];
		}else{
			change = true;
			dir = -dir;
			if(1 <= last_index and last_index <= n and b < a[last_index]) return b;
		}
	}
	return b;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		int y;
		long long b, r;
		cin >> n >> q;
		for(int i=1; i<=n; i++) cin >> a[i];
		for(int i=1; i<=n; i++) cin >> x[i];
		for(int j=1; j<=q; j++){
			cin >> b >> y >> r;
			cout << solve(b, y, r) << " ";
		}
		cout << endl;
	}
	return 0;
}