#include<iostream>
using namespace std;
const int N = 5e5 + 5, LOG = 20;
typedef long long LL;
int b, y;
LL r;
int C, T;
int n, q;
int a[N], x[N];
bool vis[N];//閲嶅璁块棶
LL s[N];//鏀诲嚮鍔涘瓨鍓嶇紑鍜?
int st[N][LOG];//st琛?
LL st_min[N][LOG];//st琛? 琛ㄧず浠庢煇涓€墿鍒版煇涓€墿(鍧囧嚮璐?鐨勫垵濮嬫敾鍑诲姏鐨勬渶灏忚姹?
void init(){
	for(int i = 1; i <= n; i++)
		vis[i] = 0;
	for(int i = 1; i <= n; i++)
		s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= n; i++){
		st[i][0] = i + 1;
		st_min[i][0] = max(a[i], a[i + 1] - a[i]);
	}
	st[n][0] = n;
	st_min[n][0] = a[n];
	for(int j = 1; j < LOG; j++){
		for(int i = 1; i <= n; i++){
			st_min[i][j] = max(st_min[i][j - 1], st_min[st[i][j - 1]][j - 1] - (s[st[i][j - 1] - 1] - s[i - 1])); //鏇存柊
			st[i][j] = st[st[i][j - 1]][j - 1];
		}
	}
}
int log2(LL sum){
	int ans = 0;
	while(sum > 1){
		ans ++;
		sum >>= 1;
	}
	return ans;
}
LL query(int l, int r){//琛ㄧず浠巐, r鐨勬渶灏忓垵濮嬫敾鍑诲姏瑕佹眰
	if(l == r)
		return a[l];
	if(l > r)
		swap(l, r);
	int k = log2(r - l);
//	cout << r - (1 << k) << ' ' << k << '\n';
	return max(st_min[l][k], st_min[r - (1 << k)][k] - (s[r - (1 << k) - 1] - s[l - 1]));
}
int find_right(LL tim, int y, LL att, int l, int r = n){//鍚戝彸瀵绘壘鍙互鍑昏触鐨勬渶杩滅殑鎬墿锛宭鏈嚮璐?
	int mid, ans = -1, start = l;
	while(l <= r){
		mid = ((r - l) >> 1) + l;
		if(x[mid] - y <= tim && query(start, mid) <= att)
			ans = mid, l = mid + 1;
		else 
			r = mid - 1;
	}
	return ans;
}
int find_left(LL tim, int y, LL att, int r, int l = 1){//鍚戝乏瀵绘壘鍙互鍑昏触鐨勬渶杩滅殑鎬墿锛宺鏈嚮璐?
	int mid, ans = -1, en = r;
	while(l <= r){
		mid = ((r - l) >> 1) + l;
		if(y - x[mid] <= tim && query(mid, en) <= att)
			ans = mid, r = mid - 1;
		else 
			l = mid + 1;
	}
	return ans;
}
int find(int _r){
	int l = 1, r = n, mid, ans = 0;
	while(l <= r){
		mid = ((r - l) >> 1) + l;
		if(x[mid] <= _r)
			ans = mid, l = mid + 1;
		else 
			r = mid - 1;
	}
	return ans;
}
void slove(int b, int y, LL r){
	int i = find(y), j = i + 1;
//	cout << i << ' ' << j << ' ';
	for(;;){
		if(j > n) break;
		int ri = find_right(r, y, b, j);
		if(ri != -1)//鑳借蛋灏卞姞鏀诲嚮鍔?
			b += s[ri] - s[j - 1];
		if(ri == -1 && x[j] - y > r)//璧颁笉杩囧幓
			break;
		if(ri != -1 && x[ri + 1] - y > r)
			break;
		if(ri != -1)r -= x[ri] - y;
		if(ri != -1)y = x[ri], j = ri + 1;
		if(ri == -1){
			r -= x[j] - y;
			y = x[j];
		} 
		
		if(j > n) break;
		if(vis[j] == 1) break;
		vis[j] = 1;
		
		if(i < 1) break;
		int le = find_left(r, y, b, i);
		if(le != -1)
			b += s[i] - s[le - 1];
		if(le == -1 && y - x[i] > r)
			break;
		if(le != -1 && y - x[le - 1] > r)
			break;
		if(le != -1) r -= y - x[le];
		if(le != -1) y = x[le], i = le - 1;
		if(le == -1){
			r -= y - x[i];
			y = x[i];
		} 
		
		if(i < 1) break;
		if(vis[i] == 1) break;
		vis[i] = 1;
	}
	cout << b << ' ';
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
while(T--){
	cin >> n >> q;
	for(int i = 1; i <= n; i++)
		cin >> a[i];
	for(int i = 1; i <= n; i++)
		cin >> x[i];
	init();
	for(int i = 1; i <= q; i++){
		cin >> b >> y >> r;
		slove(b, y, r);
	}
	cout << '\n';
}
}