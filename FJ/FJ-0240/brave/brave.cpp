#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<vector<int>> st_map;
vector<int> pow_(24, 1);
vector<int> log2_(5000001);
void st(vector<int> a){
	st_map.clear();
	st_map.resize(a.size() + 1, vector<int>(log2_[a.size()] + 1));
	for(int len = 0; pow_[len] <= a.size(); len ++){
		for(int left = 0; left + pow_[len] - 1 < a.size(); left ++){
			if(len == 0){
				st_map[left][len] = a[left];
			}else{
				st_map[left][len] = max(st_map[left][len - 1], st_map[left + pow_[len - 1]][len - 1]);
			}
		}
	}
}
int max_(int l, int r){
	return max(st_map[l][log2_[r - l + 1]], st_map[r - pow_[log2_[r - l + 1]] + 1][log2_[r - l + 1]]);
}
struct mon{
	int a, x;
};
bool cmd(mon a, mon b){
	return a.x < b.x;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	for(int i = 1; i < 24; i ++){
		pow_[i] = pow_[i - 1] * 2;
	}
	log2_[0] = log2_[1] = 0;
	for(int i = 2; i < 500000; i ++){
		if((i >> (log2_[i - 1] + 1)) > 0){
			log2_[i] = log2_[i - 1] + 1;
		}else{
			log2_[i] = log2_[i - 1];
		}
	}
	while(t --){
		int n, q;
		cin >> n >> q;
		vector<int> a(n);
		vector<mon> z(n);
		for(int i = 0; i < n; i ++){
			cin >> z[i].a;
		}
		for(int i = 0; i < n; i ++){
			cin >> z[i].x;
		}
		sort(z.begin(), z.end(), cmd);
		for(int i = 0; i < n; i ++){
			a[i] = z[i].a;
		}
		vector<int> sum(n + 1);
		sum[0] = 0;
		for(int i = 1; i <= n; i ++){
			sum[i] = sum[i - 1] + a[i - 1];
		}
//		st(a);
		for(int j = 0; j < q; j ++){
			int b, y, r_;
			cin >> b >> y >> r_;
			int l = 0, r = n - 1;
			while(l != r){
				int mid = (l + r) / 2;
				if(z[mid].x < y){
					l = mid + 1;
				}else{
					r = mid;
				}
			}
			if(y > z[n - 1].x){
				l = n;
			}
//			for(int i = 0; i < n; i ++){
//				cout << z[i].a << " " << z[i].x << endl;
//			}
//			cout << l << endl;
			int begin = l;
			bool can = true;
			int end_l = l - 1, end_r = l;
			while(r_ > 0 && can){
				int o = b;
				if(end_r < z.size()){
					while(end_r < z.size() && z[end_r].a <= b && r_ >= abs(y - z[end_r].x)){
						b += z[end_r].a;
						r_ -= abs(y - z[end_r].x);
						y = z[end_r].x;
						end_r ++;
					}
					if(end_r < z.size()){
						r_ -= abs(y - z[end_r].x);
						y = z[end_r].x;
					}
					if(end_r == z.size()){
						break;
					}
//					cout << y << endl;
				}else{
					break;
				}
				if(end_l >= 0){
					while(end_l >= 0 && z[end_l].a <= b && r_ >= abs(y - z[end_l].x)){
						b += z[end_l].a;
						r_ -= abs(y - z[end_l].x);
						y = z[end_l].x;
						end_l --;
					}
					if(end_l >= 0){
						r_ -= abs(y - z[end_l].x);
						y = z[end_l].x;
					}else{
						break;
					}
				}else{
					break;
				}
				if(o == b){
					can = false;
				}
			}
//			while(r > 0 && can){
//				l = begin;
//				r = n - 1;
//				while(l != r){
//					int mid = (l + r) / 2;
//					if(max_(begin, mid) < b){
//						l = mid + 1;
//					}else{
//						r = mid;
//					}
//				}
//				if(l == begin){
//					if(mon[l].a > b){
//						if(abs(mon[l].x - y) > r){
//							break;
//						}else{
//							
//						}
//					}else{
//						if(abs(mon[l].x - y) > r){
//							break;
//						}else{
//							r -= abs(mon[l].x - y);
//							b += mon[x].a;
//							end_r = l + 1;
//						}
//					}
//				}else{
//					if(abs(mon[l].x - y) > r){
//						while(l != r){
//							int mid = (l + r) / 2;
//							if(max_(begin, mid) < b){
//								l = mid + 1;
//							}else{
//								r = mid;
//							}
//						}
//						break;
//					}else{
//						r -= abs(mon[l].x - y);
//						b += mon[x].a;
//						end_r = l + 1;
//					}
//				}
//			}
			cout << b << " ";
		}
		cout << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
