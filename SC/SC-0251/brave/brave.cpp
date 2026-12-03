#include <queue>
#include <bits/stdc++.h>
#define int long long
#define ll long long
#define se second
#define fi first
using namespace std;
const int N = 5e5 + 10 , M = 2e3 + 10;
ll id , T , n , q , sum[N] , c[M][M] , can[N];
struct node{
	ll pos , val;
}a[N];
void init(){
	for (int i = 1;i <= n;i ++) a[i] = {0 , 0} , sum[i] = can[i] = 0;
}
ll get_pos(ll x){
	ll l = 1 , r = n , mid , ret = 0;
	while (l <= r){
		mid = (l + r) / 2;
		if (a[mid].pos > x) ret = mid , r = mid - 1;
		else l = mid + 1;
	}
	return ret;
}
signed main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> id >> T;
	while (T --){
		init();
		cin >> n >> q;
		for (int i = 1;i <= n;i ++) cin >> a[i].val , sum[i] = sum[i - 1] + a[i].val;
		for (int i = 1;i <= n;i ++) cin >> a[i].pos;
		if (id <= 9){
			for (int i = 1;i <= n;i ++){
				c[i][i] = a[i].val;
				for (int j = i + 1;j <= n;j ++) c[i][j] = max(c[i][j - 1] , a[j].val - (sum[j - 1] - sum[i - 1]));
				for (int j = i - 1;j >= 1;j --) c[i][j] = max(c[i][j + 1] , a[j].val - (sum[i] - sum[j]));
			}
			ll x , y , k;
			while (q --){
				cin >> y >> x >> k;
				if (x > a[n].pos){
					cout << y << " ";
					continue;
				}
				ll i = get_pos(x) , l = i - 1 , r = i , dir = 1;
				bool can1 = 1 , can0 = 1;
				while (k){
					if (!can1 && !can0) break;
					if (r == n + 1 && l == 0) break;
					if (!can1 && r == n + 1) break;
					if (!can0 && l == 0) break;
					if (dir && r == n + 1) break;
					if (!dir && l == 0) break;
					if (dir){
						ll s = r , t = n , mid , ret = 0;
						while (s <= t){
							mid = (s + t) / 2;
							if (y >= c[r][mid] && k >= a[mid].pos - x) ret = mid , s = mid + 1;
							else t = mid - 1;
						}
						if (!ret){
							can1 = 0 , dir = 0;
							k -= 2 * (a[r].pos - x);
							if (k < 0) k = 0;
						}
						else{
							can0 = 1 , can1 = 0 , dir = 0;
							k -= a[ret].pos - x;
							x = a[ret].pos;
							y += sum[ret] - sum[r - 1];
							r = ret + 1;
						}
					}
					else {
						ll s = 1 , t = l , mid , ret = 0;
						while (s <= t){
							mid = (s + t) / 2;
							if (y >= c[l][mid] && k >= x - a[mid].pos) ret = mid , t = mid - 1;
							else s = mid + 1;
						}
						if (!ret){
							can0 = 0 , dir = 1;
							k -= 2 * (x - a[l].pos);
							if (k < 0) k = 0;
						}
						else {
							can1 = 1 , can0 = 0 , dir = 1;
							k -= x - a[ret].pos;
							x = a[ret].pos;
							y += sum[l] - sum[ret - 1];
							l = ret - 1;
						}
					}
				}
				cout << y << " ";
			}
			cout << "\n";
			continue;
		}
		else if (id >= 10 && id <= 12){
			ll x , y , k;
			while (q --){
				cin >> y >> x >> k;
				ll i = get_pos(x) , dir = 1 , l = i - 1 , r = i;
				bool can0 = 1 , can1 = 1;
				if (x > a[n].pos){
					cout << y << " ";
					continue;
				}
				while (k){
					if (r == n + 1 && !can0) break;
					if (l == 0 && !can1) break;
					if (l == 0 && r == n + 1) break;
					if (!can0 && !can1) break;
					if (dir && r == n + 1) break;
					if (!dir && l == 0) break;
					if (y >= 30){
						if (dir){
							ll s = r , t = n , mid , ret = 0;
							while (s <= t){
								mid = (s + t) / 2;
								if (a[mid].pos - x <= k) ret = mid , s = mid + 1;
								else t = mid - 1;
							}
							if (ret) y += sum[ret] - sum[r - 1];
						}
						else {
							ll s = 1 , t = l , mid , ret = 0;
							while (s <= t){
								mid = (s + t) / 2;
								if (x - a[mid].pos <= k) ret = mid , t = mid - 1;
								else s = mid + 1;
							}
							if (ret) y += sum[l] - sum[ret - 1];
						}
						break;
					}
					if (dir){
						if (y >= a[r].val){
							if (k < a[r].pos - x) break;
							k -= a[r].pos - x;
							x = a[r].pos;
							y += a[r].val;
							r ++;
						}
						else {
							k -= (a[r].pos - x) * 2;
							if (k < 0) k = 0;
							dir = 0 , can1 = 0 , can0 = (a[l].val <= y);
						}
					}
					else {
						if (y >= a[l].val){
							if (k < x - a[l].pos) break;
							k -= x - a[l].pos;
							x = a[l].pos;
							y += a[l].val;
							l --;
						}
						else {
							k -= (x - a[l].pos) * 2;
							if (k < 0) k = 0;
							dir = 1 , can0 = 0 , can1 = (a[r].val <= y);
						}
					}
				}
				cout << y << " ";
			}
			cout << "\n";
			continue;
		}
		else if (id >= 15 && id <= 17){
			can[1] = a[1].val;
			for (int i = 2;i <= n;i ++) can[i] = max(can[i - 1] , a[i].val - sum[i - 1]);
			ll x , y , k;
			while (q --){
				cin >> y >> x >> k;
				ll l = 1 , r = n , ret = 0 , mid;
				while (l <= r){
					mid = (l + r) / 2;
					if (y >= can[mid] && a[mid].pos - x <= k) ret = mid , l = mid + 1;
					else r = mid - 1;
				}
				cout << y + sum[ret] << " ";
			}
			cout << "\n";
			continue;
		}
	}
	return 0;
}
/*

*/