#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 10;
int c, t;
//警钟敲烂:记得多测清空，记得开long long!!! 
ll a[N];
ll x[N];
ll sum[N];
ll mx[N][20];
ll mx1[N][20];
ll lg[N];
ll n, q;
ll b, y, r; 
ll query(int x, int y){
//	cout<<"L:"<<x<<' '<<"R:"<<y<<endl;
	int l = lg[y - x + 1];
//	cout<<mx[x][l]<<' '<<mx[y - (1 << l) + 1][l]<<endl;
	return max(mx[x][l], mx[y - (1 << l) + 1][l]);
}
ll query1(int x, int y){
	int l = lg[y - x + 1];
	return max(mx1[x][l], mx1[y - (1 << l) + 1][l]);
}
bool check1(int d, int l){// (r, l)
//	cout<<"Pair:"<<x[d] - x[l]<<' '<<query(l, d)<<endl; 
	if(x[d] - x[l] > r) return 0;//说明走不到这 
	if(query(l, d) > b - sum[l - 1]) return 0;//说明打不到这
	return 1;//说明既能走到这也能打到这 
}
bool check2(int d, int l){// (r, l)
//	cout<<x[d] - x[l]<<' '<<query(l, d)<<endl; 
	if(x[d] - x[l] > r) return 0;//说明走不到这 
	if(query1(l, d) > b + sum[d]) return 0;//说明打不到这
	return 1;//说明既能走到这也能打到这 
}
ll erfen1(int l, int r){//向右走 
	ll res = -1;//表示一个都打不了 
	ll L = l;
//	cout<<"01:"<<check(r, l)<<endl;
//	cout<<check1(5, l)<<endl; 
	while(l <= r){
		int mid = (l + r) >> 1;
		if(check1(mid, L)){
			l = mid + 1;
			res = mid;
		}
		else{
			r = mid - 1;
		}
	}
	return res;
}
ll erfen2(int l, int r){ //向左走  
	ll res = -1;//表示一个都打不了 
	ll R = r;
//	cout<<"01:"<<check(r, l)<<endl;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(check2(R, mid)){
			r = mid - 1;
			res = mid;
		}
		else{
			l = mid + 1;
		}
	}
	return res;	
} 
ll solve(){
	cin >> b >> y >> r;
	if(y < x[1]){ //说明只能往右走，往左没人了，找到第一次碰壁的时候就行 
		r -= (x[1] - y);
		if(r < 0){ //说明连第一个怪都走不到就结束了 
			return b;
		}
		else{
//			cout<<2342342<<endl;
			ll ans = erfen1(1, n);
//			cout<<"D:"<<ans<<endl;
			if(ans == -1){//说明一个都打不了 
				return b;
			}
			else{
				return b + sum[ans];
			}
		}
	}
	else if(x[n] < y){
		return b;
	}
	else{
		int cr = upper_bound(x + 1, x + n + 1, y) - x;
		int cl = cr - 1;
		r = r - (x[cr] - y);
		if(r < 0){
			return b;
		}
		int chao = 1;
		ll ans = b;
		while(1){
			if(ans < a[cr] && ans < a[cl]){ //死循环了 
				return ans;
			}
//			cout<<cl<<' '<<cr<<' '<<r<<' '<<chao<<endl;
			if(chao == 1){
				int er = erfen1(cr, n); 
//				cout<<"ER:"<<er<<endl;
				if(er == -1){//说明这条路直接死了 
					if(x[cr] - x[cl] > r){ //无法扭头 
						return ans;
					}
					else{
						r = r - (x[cr] - x[cl]);
					}
					chao = -1;
				}
				else{
					r = r - (x[er] - x[cr]);
					if(er == n){//说明直接打完了 
						return ans + sum[er] - sum[cr - 1];
					}
					if(x[er + 1] - x[er] > r){ //赶不到下一个了 
						return ans + sum[er] - sum[cr - 1];
					}
					else{ //能到下一个但是打不死 
						chao = -1;
						r = r - (x[er + 1] - x[er]);
						ans += sum[er] - sum[cr - 1];
						cr = er;
						if(x[cr] - x[cl] > r){ //无法扭头 
							return ans;
						}
						else{
							r = r - (x[cr] - x[cl]);
						}
					}	
				}
			}
			else{
				int el = erfen2(1, cl);
//				cout<<"EL:"<<el<<endl;
				if(el == -1){
					chao = 1;
					if(x[cr] - x[cl] > r){
						return ans;
					}
					else{
						r = r - (x[cr] - x[cl]);
					}
				}
				else{
					r = r - (x[cl] - x[el]);
					if(el == 1){
						return ans + sum[cl];
					}
					else if(x[el] - x[el - 1] > r){
						return ans + sum[cl] - sum[el - 1];
					}
					else{
						chao = 1;
						r = r - (x[el] - x[el - 1]);
						ans += sum[cl] - sum[el - 1];
						cl = el;
						if(x[cr] - x[cl] > r){
							return ans;
						}
						else{
							r = r - (x[cr] - x[cl]);
						}
					}
				}
			}
		}
	}
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for(int i = 2;i < N;i++){
		lg[i] = lg[i >> 1] + 1;
	}
	scanf("%d %d", &c, &t);
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++) scanf("%lld", &a[i]);
		for(int i = 1;i <= n;i++) scanf("%lld", &x[i]);
		for(int i = 1;i <= n;i++){
			sum[i] = a[i] + sum[i - 1];
		}
//		cout<<"AAA::"<<endl;
		for(int i = 1;i <= n;i++){
			mx[i][0] = a[i] - sum[i - 1];
//			cout<<a[i] - sum[i - 1]<<' ';
			mx1[i][0] = a[i] + sum[i];
		}
//		cout<<endl;
		//check一下记得！ 
		for(int j = 1;j <= lg[n];j++){
			for(int i = 1;i + (1 << j) - 1 <= n;i++){
				mx[i][j] = max(mx[i][j - 1], mx[i + (1 << (j - 1))][j - 1]);
//				cout<<"C:"<<mx[i][j]<<' '<<i<<' '<<j<<endl;
				mx1[i][j] = max(mx1[i][j - 1], mx1[i + (1 << (j - 1))][j - 1]);
			}
		}
//		cout<<"Mx:"<<query(1, 3)<<endl;
		for(int i = 1;i <= q;i++){
			printf("%lld ", solve());
		}
		printf("\n");
	}
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
72
6 7 7 8 8 6
*/






/*
wc,我好像真做出来了，我真的想哭 
*/
