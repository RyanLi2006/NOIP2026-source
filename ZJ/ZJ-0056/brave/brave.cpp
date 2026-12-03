#include<cmath>
#include<cstdio>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<ctime>
#include<vector>
#define mp make_pair
#define fo(i , x , y) for(int i = (x) ; i <= (y) ; i++)
#define go(i , x , y) for(int i = (x) ; i >= (y) ; i--)
#define chkmin(a , b) a = min(a , b)
#define chkmax(a , b) a = max(a , b)
#define local
#ifdef local
#define debug(x) cerr << #x" : " << x << ", "
#define debugn(x) cerr << #x" : " << x << "\n"
#define debugs(x) cerr << s << "\n"
#define debugarr(a , n) cerr << #a" :\n"; fo(i , 1 , n) cerr << a[i] << ", "; cerr << "\n"
#else
#define debug(x) "chtholly is the happiest girl in the world."
#define debugn(x) "nbuna"
#define debugs(x) "wowaka"
#define debugarr(x) "qwq"
#endif
using namespace std;
const int maxn = 5e5;
int n , q;
long long x[maxn + 5] , a[maxn + 5] , f[maxn + 5];
const int maxp = maxn * 2;
struct Segment_Tree1{
	private:
	int tot , ls[maxp + 5] , rs[maxp + 5];
	long long t[maxp + 5];
	int build(int l , int r){
		int k = ++tot;
		if(l == r){
			ls[k] = rs[k] = 0;
			t[k] = a[l] - f[l - 1];
			return k;
		}
		int mid = (l + r) / 2;
		ls[k] = build(l , mid);
		rs[k] = build(mid + 1 , r);
		t[k] = max(t[ls[k]] , t[rs[k]]);
		return k;
	}
	public:
	void init(){
		tot = 0;
		build(1 , n);
	}
	int queryfirst(int L , int R , long long v , int l , int r , int k){ // the first > v
		if(L > R) return -1;
		if(L <= l and r <= R and t[k] <= v) return -1;
		if(l == r) return l;
		int mid = (l + r) / 2;
		int ans = -1;
		if(L <= mid){
			ans = queryfirst(L , R , v , l , mid , ls[k]);
			if(ans != -1) return ans;
		}
		if(mid + 1 <= R){
			ans = queryfirst(L , R , v , mid + 1 , r , rs[k]);
			if(ans != -1) return ans;
		}
		return -1;
	}
}tr1;
struct Segment_Tree2{
	private:
	int tot , ls[maxp + 5] , rs[maxp + 5];
	long long t[maxp + 5];
	int build(int l , int r){
		int k = ++tot;
		if(l == r){
			ls[k] = rs[k] = 0;
			t[k] = a[l] + f[l];
			return k;
		}
		int mid = (l + r) / 2;
		ls[k] = build(l , mid);
		rs[k] = build(mid + 1 , r);
		t[k] = max(t[ls[k]] , t[rs[k]]);
		return k;
	}
	public:
	void init(){
		tot = 0;
		build(1 , n);
	}
	int querylast(int L , int R , long long v , int l , int r , int k){ // the last > v
		if(L > R) return -1;
		if(L <= l and r <= R and t[k] <= v) return -1;
		if(l == r) return l;
		int mid = (l + r) / 2;
		int ans = -1;
		if(mid + 1 <= R){
			ans = querylast(L , R , v , mid + 1 , r , rs[k]);
			if(ans != -1) return ans;
		}
		if(L <= mid){
			ans = querylast(L , R , v , l , mid , ls[k]);
			if(ans != -1) return ans;
		}
		return -1;
	}
}tr2;
long long cal1(int L , int R , long long b , long long y , long long r , bool flag);
long long cal2(int L , int R , long long b , long long y , long long r , bool flag);
long long cal1(int L , int R , long long b , long long y , long long r , bool flag){
//	debug(L) , debug(R) , debug(b) , debug(y) , debug(r) , debugn(flag);
	int i = n - R + 1;
	int stop = tr1.queryfirst(i , n , b - f[i - 1] , 1 , n , 1);
	if(stop == i and flag) return b;
	int id = upper_bound(x + 1 , x + 1 + n , y + r) - x - 1;
	chkmax(id , i - 1);
	if(stop == -1 or id < stop){
		return b + f[id] - f[i - 1];
	}
	r -= x[stop] - y;
	y = x[stop];
	R = n - stop + 1;
	b += f[stop - 1] - f[i - 1];
	return cal2(L , R , b , y , r , 1);
}
long long cal2(int L , int R , long long b , long long y , long long r , bool flag){
//	debug(L) , debug(R) , debug(b) , debug(y) , debug(r) , debugn(flag);
	int i = L;
	int stop = tr2.querylast(1 , i , b + f[i] , 1 , n , 1);
	if(stop == i and flag) return b;
	int id = lower_bound(x + 1 , x + 1 + n , y - r) - x;
	chkmin(id , i + 1);
	if(stop == -1 or stop < id){
		return b + f[i] - f[id - 1];
	}
	r -= y - x[stop];
	y = x[stop];
	L = stop;
	b += f[i] - f[stop];
	return cal1(L , R , b , y , r , 1);
}
void solve(){
	cin >> n >> q;
	fo(i , 1 , n) cin >> a[i];
	fo(i , 1 , n) cin >> x[i];
	fo(i , 1 , n) f[i] = f[i - 1] + a[i];
	tr1.init() , tr2.init();
	fo(i , 1 , q){
		long long b , y , r;
		cin >> b >> y >> r;
		if(y > x[n]){
			cout << b;
			if(i != q) cout << " ";
			continue;
		}
		int id = lower_bound(x + 1 , x + 1 + n , y) - x;
		long long ans = cal1(id - 1 , (n - id + 1) , b , y , r , 0);
		cout << ans;
		if(i != q) cout << " ";
	}
	cout << "\n";
}
int main(){
	ios :: sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	int c , T;
	cin >> c >> T;
	while(T--) solve();
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/