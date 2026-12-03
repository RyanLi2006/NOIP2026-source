#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 2e3 + 5;
int c, t;
ll f[N][N];// <=> b >= f

void sol(){
	int n, q; cin>>n>>q;
	vector<int> a(n + 5), p(n + 5);
	vector<ll> s(n + 5);
	for(int i = 1;i <= n;i++) cin>>a[i], s[i] = s[i-1] + a[i];
	if(c < 15 || c > 17)	for(int i = 1;i <= n;i++) f[i][i] = a[i];
	for(int i = 1;i <= n;i++) cin>>p[i];
	p[n + 1] = p[n], p[0] = p[1];
	
	if(c >= 15 && c <= 17){
		vector<ll> f15(n + 5);
		f15[1] = a[1];
		for(int i = 2;i <= n;i++) f15[i] = max(f15[i-1], a[i] - s[i-1]);
		for(int k = 1;k <= q;k++){
			ll t;
			int b ,y; cin>>b>>y>>t;
			int ed = upper_bound(f15.begin() + 1, f15.begin() + n + 1, b) - f15.begin();// 碰壁位置 
			if(t < p[ed] - y) ed = upper_bound(p.begin() + 1, p.begin() + n + 1, t + y) - p.begin();
			cout<<b + s[ed - 1]<<" \n"[k == q];
		}
		return;
	}
	
	for(int i = 1;i <= n;i++){
		for(int j = i + 1;j <= n;j++){
			f[i][j] = max(f[i][j-1], a[j] - (s[j-1] - s[i-1]));
		}
		for(int j = i - 1;j;j--){
			f[i][j] = max(f[i][j+1], a[j] - (s[i] - s[j]));
		}
	}
	
	
//	for(int i = 1;i <= n;i++){
//		for(int j = 1;j <= n;j++){
//			cout<<f[i][j]<<" \n"[j == n];
//		}
//	}
	for(int k = 1;k <= q;k++){
		ll t;
		int b, y; cin>>b>>y>>t;
		// 攻击力，坐标，time 
		int st = lower_bound(p.begin() + 1, p.begin() + n + 1, y) - p.begin();
//		cout<<st<<" posSTTT\n";
		if(st == n + 1){
			cout<<b<<" \n"[k == q];
			continue;
		}
		t -= p[st] - y;
		int l = st, r = st - 1;
		while(t >= 0){
			if(b + s[r] - s[l-1] < f[st][r + 1] && b + s[r] - s[l-1] < f[st - 1][l - 1]) break;
//			cout<<t<<" "<<st<<"time start_place\n";
//			cout<<l<<" "<<r<<" power_str\n";
			// 当前实力：b + s[r] - s[l-1]，现在在位置 l 
//			cout<<b + s[r] - s[l-1]<<" POWER NOW\n";
			int ed = upper_bound(f[st] + st, f[st] + n + 1, b + s[r] - s[l-1]) - f[st];// 碰壁位置 
//			cout<<ed<<"CCCCCCEDDDD\n"; 
			if(t < p[ed] - p[l]){
//				cout<<"FRRRR\n"; 
				ed = upper_bound(p.begin() + st, p.begin() + n + 1, t + p[l]) - p.begin();
				// 最后一个 <= r + pl 
			}
//			cout<<ed<<" right_toward end\n";
			if(ed == n + 1){
				r = n; break;
			}
			if(ed == st - 1) break;// 无法到达右边 
			t -= p[ed] - p[l];
			r = ed - 1;
			if(t <= 0) break;
			// 现在在位置 r 
//			cout<<l<<" "<<r<<" powerstr\n";
//			cout<<b + s[r] - s[l-1]<<" power_owned\n";
			ed = 0;
			int ll = 1, rr = st-1;
			while(ll <= rr){
				int mid = (ll + rr) >> 1;
				if(f[st-1][mid] > b + s[r] - s[l-1]) ed = mid, ll = mid + 1;
				else rr = mid - 1;
			}
			if(ed == 0){// 可以到左边无穷大 
				l = 1; break;
			}
//			cout<<ed<<" "<<" left_toward end\n";
			if(t < p[max(r + 1, st)] - p[ed]){
				ll = 1, rr = st, ed = st + 1;
				while(ll <= rr){
					int mid = (ll + rr) >> 1; 
					if(p[mid] < p[max(r + 1, st)] - t) ed = mid, ll = mid + 1;
					else rr = mid - 1;
				}
				if(ed == st + 1)// 无法到达左边 
					break;
			}
//			cout<<ed<<" time_limited left_toward end\n";
			t -= p[max(r + 1, st)] - p[ed];
			l = ed + 1;
		}
		cout<<b + s[r] - s[l-1]<<" \n"[k == q];
	}
//	cout<<"\n";
	
	
	
	for(int i = 1;i <= n;i++){
		for(int j = 1;j <= n;j++) f[i][i] = 0;
	}
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--) sol(); 
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
