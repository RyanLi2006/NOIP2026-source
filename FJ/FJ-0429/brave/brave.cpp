#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll const INF = LLONG_MAX;
struct Mons{
	ll pos, beat;
};

int c, T, n, q;
vector<Mons> arr;
vector<ll> atk;
vector<bool> alive;

void solve() {
	ll ans, x, mt;									//初始攻击力、位置、最大移动时间 
	cin >>ans>>x>>mt;
	ll bmt = 0, itr = (1+n) / 2;					//现在的移动时间、当前下一个魔物的位置 
	if (x > arr[n].pos)	{
		cout <<ans<<" ";
		return;
	}
	while (!(arr[itr].pos < x && arr[itr+1].pos > x)) {	
		if (itr == n || itr == 1) break; 			//找到勇者当前位置下一个魔物的位置
		if (arr[itr].pos > x) {
			itr = (1+itr) / 2;
		} else if (arr[itr+1].pos < x) {
			itr = (itr+n) / 2;
		}
//		cout<<"$$";
	}
	if (arr[itr].pos < x) itr ++;
//	cout <<itr<<" "<<x<<" &&&&&&&&&&&&&&&&";
	bool way = 1;									//用于判断当前勇者行进的方向 
	ll range = 0;
	while (bmt <= mt) {								//如果还有行动时间
		if (way) {									//向右走 
			while (itr <= n && !alive[itr]) itr++;	//计算下一个可抵的魔物的位置 
			if (itr == n+1) {						//右侧没有魔物了 
				cout <<ans<<" ";
				return ;
			}
			
			//cout <<itr;
			if (arr[itr].pos - x <= mt-bmt) {	
				bmt += arr[itr].pos - x;			//右侧有魔物且在行动范围内 
				x = arr[itr].pos;
				if (ans >= arr[itr].beat) {
					alive[itr] = 0;
					ans += arr[itr].beat;
					itr ++;							//下一个位置 
					range = 0;
				} else {
					way -= 1;
					range ++;
				}
			} else {
				bmt = mt+1;
			}
			
		} else {									//向左走 
			while (itr > 0 && !alive[itr]) itr--;	
			if (itr == 0) {							//左侧没有魔物 
				cout <<ans<<" ";
				return;
			}
			
			if (x-arr[itr].pos <= mt-bmt) {
				bmt += x-arr[itr].pos;
				x = arr[itr].pos;
				if (ans >= arr[itr].beat) {
					alive[itr] = 0;
					ans += arr[itr].beat;
					itr --;							//下一个位置 
					range = 0;
				} else {
					way -= 1;
					range ++;
				}
			} else {
				bmt = mt+1;
			}
		}
		if (range > 1) break;
	}
	cout <<ans<<" ";	
}

void init() {
	cin >>n>>q;
	arr.resize(n+1);
	atk.resize(n+1);
	arr[0] = {-INF, -INF};
	for (int i = 1; i <= n; i ++) {
		cin >>atk[i];
	}
	for (int i = 1; i <= n; i ++) {
		ll pos; 
		cin>>pos;
		Mons m = {pos, atk[i]};
		arr[i] = m;
	}
	
	while (q--) {
		alive.assign(n+1, 1);						//表示当前魔物是否存活 
		solve();
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >>c>>T;
	while (T--) {
		init();
		cout <<"\n";
		//T = 0;
	}
	return 0; 
}

