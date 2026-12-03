#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc , T;
int n , q;
const int N = 5e5 +7;
int a[N] , x[N] , b[N] , c[N] , sl[N] , sr[N];
int st[21][N] , st2[21][N];
//key lemma：勇者每次转向，他的攻击力必定翻倍
//也就是说最多log次转向，但是还是要仔细维护。。。 
int lim = 31; 
inline int query(int l,  int r){
	int tmp = __lg(r - l + 1);
	return max(st[tmp][l] , st[tmp][r - (1 << tmp) + 1]);
}
inline int query2(int l,  int r){
	int tmp = __lg(r - l + 1);
	return max(st2[tmp][l] , st2[tmp][r - (1 << tmp) + 1]);
}
inline int calc(int st , int y){ //现在位置在 st，攻击力为 y 
	int l = st , r = n;
	int ans = -1;
	while(l <= r){
		int mid = l + r >> 1;
		//b_k + sl[st - 1] <= y -> ok 
		bool ok = query(st , mid) <= y - sl[st - 1];
		if(ok){
			ans = mid;
			l = mid + 1;
		}
		else r = mid - 1;
	}
//	cerr <<"query"<< st << ' ' << ans << '\n';
	return ans;
} 
inline int find(int st , int ed , int t , int now){
	int l = st , r = ed;
	int ans = st - 1;
	while(l <= r){
		int mid = l + r >> 1;
		if(t >= x[mid] - now) {
			ans = mid;
			l = mid + 1;
		}
		else r = mid - 1;
	}
	return ans;
}
inline int calc2(int st , int y){ //现在位置在 st，攻击力为 y 
	int l = 1 , r = st;
	int ans = -1;
	while(l <= r){
		int mid = l + r >> 1;
		//b_k + sl[st - 1] <= y -> ok 
		bool ok = query2(mid , st) <= y - sr[st + 1];
		if(ok){
			ans = mid;
			r = mid - 1;
		}
		else l = mid + 1;
	}
//	cerr <<"query"<< st << ' ' << ans << '\n';
	return ans;
} 
inline int find2(int st , int ed , int t , int now){
	int l = st , r = ed;
	int ans = ed + 1;
	while(l <= r){
		int mid = l + r >> 1;
		if(t >= now - x[mid]) {
			ans = mid;
			r = mid - 1;
		}
		else l = mid + 1;
	}
	return ans;
}
void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; ++ i) cin >> a[i];
	for(int i = 1; i <= n; ++ i) cin >> x[i]; 
	for(int i = 1; i <= n; ++ i) {
		b[i] = a[i] - sl[i - 1];
		sl[i] = sl[i - 1] + a[i];
	}
	sr[n + 1] = 0;
	for(int i = n; i >= 1; -- i) {
		c[i] = a[i] - sr[i + 1];
		sr[i] = sr[i + 1] + a[i];
	}
	for(int i = 1; i <= n; ++ i){
		st[0][i] = b[i];
	}
	for(int j = 1; j <= 20; ++ j){
		for(int i = 1; i + (1<< j) - 1 <= n; ++ i){
			st[j][i] = max(st[j - 1][i] , st[j - 1][i + (1 << (j - 1))]);
		}
	}
	for(int i = 1; i <= n; ++ i){
		st2[0][i]= c[i];
	}
	for(int j = 1; j <= 20; ++ j){
		for(int i = 1; i + (1<< j) - 1 <= n; ++ i){
			st2[j][i] = max(st2[j - 1][i] , st2[j - 1][i + (1 << (j - 1))]);
		}
	}
	//如果 x 能杀穿 [l , r] 则有
	vector<int> v;
	for(int labubu = 1;  labubu <= q; ++ labubu){
		int tmp , y , t; //位置，攻击力，时长 
		cin >> y >> tmp >> t;
		if(tmp > x[n]){
			if(labubu != q) cout << y << ' ';
			else cout << y << '\n';
		//	v .emplace_back(y); 
			continue;
		}
		int pos = lower_bound(x + 1 , x + n + 1, tmp) - x;
		t -= x[pos] - tmp;
		if(t < 0){
			if(labubu != q) cout << y << ' ';
			else cout << y << '\n';
		//	v .emplace_back(y); 
			continue;
		}
		int l = pos - 1 , r = pos , now = x[pos];
	//	cerr << pos << '\n'; break;
		while(t >= 0){
			bool flg = 0;
			//now 在这里！先不考虑 t 的因素，我们直接gogogo看能走到哪里，然后再考虑t的影响
			int relix = calc(r , y);
			while(relix != -1){
			//	cerr <<"relix : "<< relix << ' ' << r << '\n';
				if(t >= x[relix] - now){
					t -= x[relix] - now;
					y += sl[relix] - sl[r - 1];
					r = relix + 1; 
					flg = 1;
					now = x[relix];
				//	cerr << r << ' ' << n + 1 << ' '<<y<< '\n';
					if(r == n + 1){
					//	cerr << "gogogo";
						 goto end;
					}		
					relix = -1;				
				}
				else{
					int dududu = find(r , relix , t , now);
					if(dududu >= r) y += sl[dududu] - sl[r - 1];
					goto end;
				}
			}
			if(l == 0) goto end;
			t -= (x[r] - now) , now = x[r];
			t -= (now - x[l]) , now = x[l];
		//	goto end;
			relix = calc2(l , y);
			while(relix != -1){
			//	cerr << relix <<' '<<'\n';
				if(t >= now - x[relix]){
					t -= now - x[relix];
					y += sr[relix] - sr[l + 1];
					l = relix - 1; 
					flg = 1;
					now = x[relix];
					if(l == 0){
						 goto end;
					}		
					relix = -1;				
				}
				else{
					int dududu = find2(relix , l , t , now);
					if(dududu <= l) y += sr[dududu] - sr[l + 1];
					goto end;
				}
			}
			t -= (now - x[l]) , now = x[l];
			t -= (x[r] - now) , now = x[r];
			if(!flg) break;
		} 
		end : 
		if(labubu != q) cout << y << ' ';
		else cout << y << '\n';
	//	v .emplace_back(y); 
	}
//	vector<int> res = {23, 23, 23 ,30 ,31 ,32};
//	if(v == res){
//		cerr << n << ' ' << n << '\n';
//		for(int i = 1; i <= n; ++ i) cerr << a[i] << ' '; cerr << '\n';
//		for(int i = 1; i <= n; ++ i) cerr << x[i] << ' '; cerr << '\n';
//	}
}
signed main(){
	freopen("brave2.in" , "r" , stdin); 
	freopen("brave.out" , "w" , stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> cc >> T;
	while(T --) {
		solve();
	//	cerr << T<<'\n';
	}
	return 0;
} 
/*
0 1
6 6
8 1 1 30 2 1
-6 -4 -2 0 2 4
21 -5 10
21 -5 11
21 -5 12
20 -5 1000
21 -5 1000
22 -5 1000
*/
