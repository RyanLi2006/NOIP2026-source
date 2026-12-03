#include <bits/stdc++.h>
#define fastio std::ios::sync_with_stdio(false) , std::cin.tie(0) , std::cout.tie(0);
#define pb push_back
#define fi first
#define se second

using i64 = long long;
using pii = std::pair <int , int>;

using namespace std;

const int MAXN = 5e5 + 10;
const i64 INF = 0x3f3f3f3f3f3f3f3fll;

int cid , TCNT;
int n , q;
i64 a[MAXN] , pre[MAXN] , pos[MAXN];

struct segtree{
	i64 min1[MAXN << 2] , max2[MAXN << 2]; // right , left
	
	void pushup(int rt){
		min1[rt] = min(min1[rt << 1] , min1[rt << 1 | 1]);
		max2[rt] = max(max2[rt << 1] , max2[rt << 1 | 1]);
		return;
	}

	void build(int rt , int l , int r){
		int mid = (l + r) >> 1;
		if(l == r){
			min1[rt] = pre[mid - 1] - a[mid];
			max2[rt] = a[mid] + pre[mid];
			return;
		}

		build(rt << 1 , l , mid);
		build(rt << 1 | 1 , mid + 1 , r);

		pushup(rt);
		return;
	}

	// i64 query_min(int rt , int l , int r , int ql , int qr){
	// 	if(l >= ql && r <= qr) return min1[rt];

	// 	i64 res = INF;
	// 	int mid = (l + r) >> 1;
	// 	if(ql <= mid) res = min(res , query_min(rt << 1 , l , mid , ql , qr));
	// 	if(qr >= mid + 1) res = min(res , query_min(rt << 1 | 1 , mid + 1 , r , ql , qr));
	// 	return res;
	// }

	// i64 query_max(int rt , int l , int r , int ql , int qr){
	// 	if(l >= ql && r <= qr) return max2[rt];

	// 	i64 res = -INF;
	// 	int mid = (l + r) >> 1;
	// 	if(ql <= mid) res = max(res , query_max(rt << 1 , l , mid , ql , qr));
	// 	if(qr >= mid + 1) res = max(res , query_max(rt << 1 | 1 , mid + 1 , r , ql , qr));
	// 	return res;
	// }

	int query_min(int rt , int l , int r , int ql , int qr , i64 kval){
		if(r < ql || l > qr) return 0;
		if(l >= ql && r <= qr){
			if(min1[rt] >= kval) return r;
			if(l == r) return 0;
			
			int res = 0 , mid = (l + r) >> 1;
			if(min1[rt << 1] < kval) res = max(res , query_min(rt << 1 , l , mid , ql , qr , kval));
			else res = max(mid , query_min(rt << 1 | 1 , mid + 1 , r , ql , qr , kval));
			return res;
		}

		int mid = (l + r) >> 1 , res = 0;
		if(ql <= mid && min1[rt << 1] >= kval) res = mid;
		if(ql <= mid && min1[rt << 1] < kval) res = max(res , query_min(rt << 1 , l , mid , ql , qr , kval));
		if((res == mid || ql >= mid + 1) && qr >= mid + 1) res = max(res , query_min(rt << 1 | 1 , mid + 1 , r , ql , qr , kval));
		return res;
	}

	int query_max(int rt , int l , int r , int ql , int qr , i64 kval){
		if(r < ql || l > qr) return n + 1;
		if(l >= ql && r <= qr){
			// cerr << l << ' ' << r << ' ' << ql << ' ' << qr << '\n';
			if(max2[rt] <= kval) return l;
			if(l == r) return n + 1;
			
			int res = n + 1 , mid = (l + r) >> 1;
			if(max2[rt << 1 | 1] > kval) res = min(res , query_max(rt << 1 | 1 , mid + 1 , r , ql , qr , kval));
			else res = min(mid + 1 , query_max(rt << 1 , l , mid , ql , qr , kval));
			return res;
		}

		int mid = (l + r) >> 1 , res = n + 1;
		if(qr >= mid + 1 && max2[rt << 1 | 1] <= kval) res = mid + 1;
		if(qr >= mid + 1 && max2[rt << 1 | 1] > kval) res = min(res , query_max(rt << 1 | 1 , mid + 1 , r , ql , qr , kval));
		if((res == mid + 1 || qr <= mid) && ql <= mid) res = min(res , query_max(rt << 1 , l , mid , ql , qr , kval));
		return res;
	}
};
segtree T;

void calc(i64 val , int nowpos , i64 t){
	// cerr << TCNT << '\n';
	// cerr << 111111111 << ' ' << val << ' ' << nowpos << ' ' << t << '\n';

	i64 res = val;
	
	int init_pos = lower_bound(pos + 1 , pos + 1 + n , nowpos) - pos;
	int l = init_pos , r = init_pos - 1;

	// cerr << l << ' ' << r << '\n';
	int cnt = 0;
	int op = 0; // 0: right, 1: left
	while(true){
		if(cnt >= 2) break;
		if(t < 0 || (op == 0 && r == n) || (op == 1 && l == 1)) break;
		if(op == 0){
			int tpos = r + 1;
			i64 bval = pre[tpos - 1] - res;

			if(pre[tpos - 1] - a[tpos] < bval){
				cnt++;
				t -= pos[tpos] - nowpos;
				nowpos = pos[tpos];

				op ^= 1;
				continue;
			}
			
			int lstpos = T.query_min(1 , 1 , n , tpos , n , bval); //lstpos to >= bval

			if(t < (pos[lstpos + 1] - nowpos)){
				l = tpos , r = lstpos;
				int mid;
				while(l < r){
					mid = (l + r + 1) >> 1;
					if(pos[mid] - nowpos <= t) l = mid;
					else r = mid - 1;
				}

				if(pos[tpos] - nowpos > t) break;

				res += pre[l] - pre[tpos - 1];
				break;
			}

			cnt = 0;
			res += pre[lstpos] - pre[r] , t -= pos[lstpos + 1] - nowpos;
			r = lstpos , nowpos = pos[lstpos + 1];
		}

		if(op == 1){
			int tpos = l - 1;
			i64 bval = pre[tpos] + res;

			if(pre[tpos] + a[tpos] > bval){
				cnt++;
				t -= nowpos - pos[tpos];
				nowpos = pos[tpos];

				op ^= 1;
				continue;
			}
			
			int lstpos = T.query_max(1 , 1 , n , 1 , tpos , bval); //lstpos to <= bval

			if(t < (nowpos - pos[lstpos - 1])){
				l = lstpos , r = tpos;
				int mid;
				while(l < r){
					mid = (l + r) >> 1;
					if(nowpos - pos[mid] <= t) r = mid;
					else l = mid + 1;
				}

				if(nowpos - pos[tpos] > t) break;

				res += pre[tpos] - pre[l - 1];
				break;
			}

			cnt = 0;
			res += pre[l - 1] - pre[lstpos - 1] , t -= nowpos - pos[lstpos - 1];
			l = lstpos , nowpos = pos[lstpos - 1];
		}

		op ^= 1;
	}

	cout << res << ' ';
	return;
}

void solve(){
	// cerr << TCNT << ' ' << n << ' ' << q << '\n';
	cin >> n >> q;
	for(int i = 1 ; i <= n ; i++) cin >> a[i] , pre[i] = pre[i - 1] + a[i];
	for(int i = 1 ; i <= n ; i++) cin >> pos[i];

	// if(TCNT == 99592){
	// 	for(int i = 1 ; i <= n ; i++) cerr << a[i] << ' ';
	// }
	// cerr << '\n' << 1111111 << ' ' << n << ' ' << q << '\n';

	pos[0] = -INF , pos[n + 1] = INF;
	T.build(1 , 1 , n);

	while(q--){
		i64 val , t;
		int y;

		cin >> val >> y >> t;
		calc(val , y , t);
	}
	cout << '\n';
	return;
}

int main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);

	fastio;

	cin >> cid >> TCNT;
	while(TCNT--) solve();
	return 0;
}

/*
8:52 solved

g++ brave.cpp -o brave -O2 -std=c++14 -static
./brave <brave1.in >test.out
diff -Z brave1.ans test.out

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10


0 1
6 1
30 2 2 8 2 1
-6 -4 -2 0 2 4
16 -3 1000

0 1
6 1
8 1 2 1 8 1
-6 -4 -2 0 2 4
6 -1 1000

0 1
6 6
8 1 2 1 8 1
-6 -4 -2 0 2 4
7 -1 4
7 -1 5
7 -1 6
6 -1 1000
7 -1 1000
8 -1 1000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/