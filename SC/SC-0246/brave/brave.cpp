#include<bits/stdc++.h>
using namespace std;
const long long N = 5e5 + 10;
inline void read(long long &x){
	x = 0;
	char c = (char)getchar();
	bool f = 0;
	while(c < '0' || c > '9'){
		f = (c == '-');
		c = (char)getchar();
	}
	while(c >= '0' && c <= '9'){
		x = (x << 3) + (x << 1) + (c & 15);
		c = (char)getchar();
	}
	if(f) x = -x;
}
long long st1[N][21] , st2[N][21] , logs[N];
long long a[N] , sum[N];
long long x[N];
long long ans[N];
long long n , q;
inline long long findmax1(long long l , long long r){
	long long t = logs[r - l + 1];
	return max(st1[l][t] , st1[r - (1 << t) + 1][t]);
}
inline long long findmax2(long long l , long long r){
	long long t = logs[r - l + 1];
	return max(st2[l][t] , st2[r - (1 << t) + 1][t]);
}
inline long long solve1(long long l , long long r , long long v){
	if(l > r || findmax1(l , r) <= v) return n + 1;
	if(l == r) return l;
	long long mid = (l + r) >> 1;
	if(findmax1(l , mid) > v) return solve1(l , mid , v);
	return solve1(mid + 1 , r , v);
}
inline long long solve2(long long l , long long r , long long v){
	if(l > r || findmax2(l , r) <= v) return 0;
	if(l == r) return l;
	long long mid = (l + r) >> 1;
	if(findmax2(mid + 1 , r) > v) return solve2(mid + 1 , r , v);
	return solve2(l , mid , v);
}
int main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out", "w" , stdout);
	long long c , T;
	cin >> c >> T;
	long long turn = 0;
	while(T --){
		++ turn;
		read(n) , read(q);
		for(long long i = 1;i <= n;++ i) read(a[i]);
		for(long long i = 1;i <= n;++ i) sum[i] = sum[i - 1] + a[i] , st1[i][0] = a[i] - sum[i - 1] , st2[i][0] = a[i] + sum[i];
		for(long long i = 2;i <= n;++ i) logs[i] = logs[i >> 1] + 1;
		for(long long i = 1;i <= n;++ i) read(x[i]);
		x[n + 1] = 1e15;
		x[0] = -1e15;
		if(c >= 15 && c <= 25){
			for(long long j = 1;j <= logs[n];++ j){
				for(long long i = 1;i + (1 << j) - 1 <= n;++ i){
					st1[i][j] = max(st1[i][j - 1] , st1[i + (1 << (j - 1))][j - 1]);
					st2[i][j] = max(st2[i][j - 1] , st2[i + (1 << (j - 1))][j - 1]);
				}
			}
			for(long long i = 1;i <= q;++ i){
				long long b , y , r;
				read(b) , read(y) , read(r);
				long long k = lower_bound(x + 1 , x + 1 + n , y) - x - 1;
				if(k >= n){
					ans[i] = b;
					continue;
				}
				long long pl = solve1(k + 1 , n , b - sum[k]);
				if(r < x[pl] - y + x[pl] - x[k]){
					long long fg = upper_bound(x + 1 , x + 1 + n , y + r) - x - 1;
					fg = min(fg , pl - 1);
					ans[i] = sum[fg] - sum[k] + b;
					continue;
				}
				r -= (x[pl] - y + x[pl] - x[k]);
				b += sum[pl - 1] - sum[k];
				pl = solve2(1 , k , b + sum[k]);
				long long fg = upper_bound(x + pl , x + 1 + n , x[k] - r) - x - 1;
				fg = max(fg , pl + 1);
				fg = max(fg , 1ll);
				ans[i] = b + sum[k] - sum[fg - 1];
			}
				for(long long i = 1;i < q;++ i){
					cout << ans[i] << ' ';
				}
				if(q) cout << ans[q];
				cout << '\n';
				continue; 
		}
		else if(c == 1 || c == 2 || (c >= 4 && c <= 6)){
			for(long long i = 1;i <= q;++ i){
				long long b , y , r;
				read(b) , read(y) , read(r);
				long long now = y , tp = 1 , res = b , lnowm = lower_bound(x + 1 , x + 1 + n , y) - x - 1 , rnowm = lnowm + 1;
				while(r >= 0){
					if(tp == 1 && now == x[rnowm]){
						if(res >= a[rnowm]){
							res += a[rnowm];
							++ rnowm;
						}
						else
						tp = -1;
					}
					else if(tp == -1 && now == x[lnowm]){
						if(res >= a[lnowm]){
							res += a[lnowm];
							-- lnowm;
						}
						else
						tp = 1;
					}
					-- r;
					now += tp;
				}
				ans[i] = res;
			}
			for(long long i = 1;i < q;++ i){
				cout << ans[i] << ' '; 
			}
			if(q) cout << ans[q];
			cout << '\n';
			continue;
		}
		else if(c == 3){
			for(long long i = 1;i <= q;++ i){
				long long b , y , r;
				read(b) , read(y) , read(r);
				long long now = y , tp = 1 , res = b , lnowm = lower_bound(x + 1 , x + 1 + n , y) - x - 1 , rnowm = lnowm + 1;
				bool ctl = 1 , ctr = 1;
				while(r >= 0){
					if(ctl == 0 && ctr == 0) break;
					if(tp == 1){
						if(rnowm == n + 1 || r - abs(x[rnowm] - now) < 0) break;
						if(res >= a[rnowm]){
							res += a[rnowm];
							r -= abs(x[rnowm] - now);
							now = x[rnowm];
							ctl = 1 , ctr = 1;
							++ rnowm;
						}
						else{
							r -= abs(x[rnowm] - now);
							now = x[rnowm];
							ctr = 0;
							tp = -1;
						}
					}
					else{
						if(lnowm == 0 || r - abs(x[lnowm] - now) < 0) break;
						if(res >= a[lnowm]){
							res += a[lnowm];
							r -= abs(x[lnowm] - now);
							now = x[lnowm];
							ctl = 1 , ctr = 1;
							-- lnowm;
						}
						else{
							r -= abs(x[lnowm] - now);
							now = x[lnowm];
							ctl = 0;
							tp = 1;
						}
					}
				}
				ans[i] = res;
			}
			for(long long i = 1;i < q;++ i){
				cout << ans[i] << ' '; 
			}
			if(q) cout << ans[q];
			cout << '\n';
			continue;
		}
	}
	return 0;
}
//32pts 暴力 
//48pts 暴力 
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
