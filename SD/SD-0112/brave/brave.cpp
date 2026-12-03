#include <bits/stdc++.h>

using namespace std;

#define int long long

constexpr int N = 5e5 + 5;

int c,t,n,q,a[N],x[N],s[N],sta[N][21],stb[N][21],lg[N];
//int pre_min[N],suf_min[N];

// 多测清空！
/*
考虑只维护左右端点的位置，此时一共最多 logV 次 
但是要 二分。 
*/

inline int ask_a(int l,int r){
	if(l > r) return -1e18;
	int k = lg[r - l + 1];
	return std::max(sta[l][k],sta[r - (1 << k) + 1][k]);
}
inline int ask_b(int l,int r){
	if(l > r) return -1e18;
	int k = lg[r - l + 1];
	return std::max(stb[l][k],stb[r - (1 << k) + 1][k]);
}
inline void solve(){
	std::cin >> n >> q;
	a[n + 1] = 1e18; a[0] = 0;
//	pre_min[0] = 1e18;
	for(int i = 1; i <= n; ++ i){
		std::cin >> a[i];
		s[i] = s[i - 1] + a[i];
		sta[i][0] = a[i] - s[i - 1];
		stb[i][0] = a[i] + s[i];
//		std::cout << sta[i][0] << ' ' << lg[n] << ' ';
//		pre_min[i] = std::min(pre_min[i - 1],stb[i][0]);
	}
//	std::cout << '\n';
//	suf_min[n + 1] = 1e18;
//	for(int i = n; i >= 1; -- i){
//		suf_min[i] = std::min(suf_min[i + 1],sta[i][0]);
//	}
	for(int j = 1; j <= lg[n]; ++ j){
		for(int i = 1; i + (1 << j) - 1 <= n; ++ i){
			sta[i][j] = std::max(sta[i][j - 1],sta[i + (1 << (j - 1))][j - 1]);
			stb[i][j] = std::max(stb[i][j - 1],stb[i + (1 << (j - 1))][j - 1]);
		}
	}
	x[0] = -1e18;
	for(int i = 1; i <= n; ++ i){
		std::cin >> x[i];
	}
	x[n + 1] = 1e18 + 1;
	while(q -- ){
		int b,y,res,L,R,right = 1;
		std::cin >> b >> y >> res;
		if(y > x[n]){
			std::cout << b << ' ';
			continue;
		}
		R = std::lower_bound(x + 1,x + n + 2,y) - x;
		L = R - 1;
//		std::cout << L << ' ' << R << '\n';
//		std::cout << ask_a(R,R) << ' ' << b - s[L] << '\n';
		for(int j = 1; j <= 31; ++ j){
			int new_L = L,new_R = R;
			if(right){
				if(ask_a(R,n) <= b - s[L]){
					new_R = n + 1;
//					std::cout << "!!!\n";
				}else{
					int l = R,r = n,ans = 0;
					while(l <= r){
						int mid = (l + r) >> 1;
						if(ask_a(R,mid) > b - s[L]){
							ans = mid;
							r = mid - 1;
						}else{
							l = mid + 1;
						}
					}
					new_R = ans;
				}
			}else{
				if(ask_b(1,L) <= s[R - 1] + b){
					new_L = 0;
//					std::cout << "!!\n";
				}else{
					int l = 1,r = L,ans = 0;
					while(l <= r){
						int mid = (l + r) >> 1;
						if(ask_b(mid,L) > b + s[R - 1]){
							ans = mid;
							l = mid + 1;
						}else{
							r = mid - 1;
						}
					}
					new_L = ans;
				}
			}
			if((new_L == L) && (new_R == R) && (j != 1)){
				break;
			}
//			std::cout << new_L << ' ' << new_R << '\n';
//			std::cout << L << ' ' << R << '\n';
//			L = new_L; R = new_R;
//			std::cout << res << '\n';
			if(right){
				if(new_L < new_R || j == 1){
					int Cost = 0;
					if(j == 1) Cost = x[new_R] - y;
					else Cost = x[new_R] - x[new_L];
					if(Cost <= res){
						res -= Cost;
					}else{
//						std::cout << "!!!\n";
						int l = new_L,r = new_R,ans = 0;
						while(l <= r){
							int mid = (l + r) >> 1;
							int cost = 0;
							if(j == 1){
								cost = x[mid] - y;
							}else{
								cost = x[mid] - x[new_L];
							}
							if(cost <= res){
								ans = mid;
								l = mid + 1;
							}else{
								r = mid - 1;
							}
						}
//						std::cout << ans << '\n';
						R = std::max(R,ans + 1);
						break;
					}
				}
			}else{
//				std::cout << "res : " << res << ' ' << x[new_L] << ' ' << x[new_R] << ' ' << x[new_R] - x[new_L] << '\n';
				if(new_L < new_R){
					if(x[new_R] - x[new_L] <= res){
						res -= x[new_R] - x[new_L];
					}else{
						int l = new_L,r = new_R,ans = 1e9;
						while(l <= r){
							int mid = (l + r) >> 1;
							if(x[new_R] - x[mid] <= res){
								ans = mid;
								r = mid - 1;
							}else{
								l = mid + 1;
							}
						}
//						std::cout << "ans : " << ans << '\n';
						L = std::min(L,ans - 1);
						break;
					}
				}
			}
			L = new_L; R = new_R;
			if((right && R > n) || (!right && L < 1)) break;
			right ^= 1;
//			std::cout << "res : " << res << '\n';
//			std::cout << L << ' ' << R << '\n';
			if(!res) break;
		}
//		std::cout << L << ' ' << R << '\n';
		if(L <= R - 1){
			std::cout << s[R - 1] - s[L] + b << ' ';
		}else{
			std::cout << b << ' ';
		}
	}
	std::cout << '\n';
} 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave7.in","r",stdin);
//	freopen("my.txt","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	lg[1] = 0;
	for(int i = 2; i < N; ++ i){
		lg[i] = lg[i >> 1] + 1;
	}
	std::cin >> c >> t;
	while(t -- ){
		solve();
	}
	return 0;
} 
