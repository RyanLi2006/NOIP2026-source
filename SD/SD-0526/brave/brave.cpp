#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
const int MAXN = 3e5 + 3;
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
*/
int n, q;
int a[MAXN];
int x[MAXN], xx[MAXN];
ll sum[MAXN];
bool check(int b ,int y, int mid){
	if(mid >= y){
		ll cnt = b;
		for(int i = y;i <= mid;i++){
			cnt += a[i];
		}
		if(cnt >= a[x[mid]]) return true;
//		if(b + sum[mid] - sum[y - 1] >= a[x[mid]]) return true;
	} else {
		ll cnt = b;
		for(int i = mid;i <= y;i++){
			cnt += a[i];
		}
		if(cnt >= a[x[mid]]) return true;
//		if(b + sum[y] - sum[mid - 1] >= a[x[mid]]) return true;
	}
	return false;
}
void solve(){
	//多测没清空 ！！
	cin >> n >> q;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
//		sum[i] = sum[i - 1] + a[i];
	}
	
	for(int i = 1;i <= n;i++){
		cin >> x[i];
		xx[i] = x[i];
	}
	int cnt = unique(x + 1, x + n + 1) - (x + 1);
	for(int i = 1;i <= cnt;i++){
		x[i] = lower_bound(xx + 1, xx + n + 1, x[i]) - xx;
	}
	while(q--){
		int b, y_;
		ll time;
		cin >> b >> y_ >> time;
		int idx = lower_bound(xx + 1, xx + n + 1, y_) - xx;
		ll y = x[idx];
		int is = 1;//is == 1 表示向右跳 
		//y 为当先相对位置 y_为当前实际位置 
		while(time){
			int ans = b;
			int l, r;
			if(is){
//				is = 0;
				l = y, r = n;
			} else {
//				is = 1;
				l = 1, r = y;
			}
			while(l <= r){
				int mid = (l + r) / 2;
				if(!check(b, y, mid)){
					l = mid + 1;
				} else {
					r = mid - 1;
				}
			}
//			cout << "l : " << l << " r :  " << r << "\n";
//			cout << "time : " << time << "\n";
			int num = abs(xx[x[l]] - y_);
			if(num > time){
//				cout << ans << "\n";
//				break;
				/*********/
			}
			time -= num;
			y = l;
			y_ = xx[x[y]];
//			if(is){
//				for(int i = y;i <= l;i++){
//					a[i] = 0;
//					x[i] = 1e9 + 1;
//				}
//			} else {
//				for(int i = l;i <= y;i++){
//					a[i] = 0;
//					x[i] = 1e9 + 1;
//				}
//			}
			is = 1 - is;
			cout << "实际位置 ： " << y_ << "\n";
		}
		
	}
}
/*
T2没调出来
我转弯的部分还没写，每次a[i]的值要改变也没写
不想调了
已经高二，要好好准备whk了
我的OI生涯确实是比较失败的
我打了这么多年OI ，T1没有一次场切过。各种神秘挂分。
*/
int main(){
	IOS
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
