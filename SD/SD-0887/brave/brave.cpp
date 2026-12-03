#include<bits/stdc++.h>
using namespace std;
const int N = 500005;
int c, t, n, q;
long long a[N], x[N], vis[N];
long long sum[N];
int find(int x){
	if(x == 1 || x == 2 || x == 4 || x == 5 || x == 6)return 1;
	if(x == 3 || x == 10 || x == 11 || x == 12)return 2;
	return 1;
}
int er(int xx, int y, long long cnt){
	long long l = xx, r = y, ans = 0;
	while(l <= r){
		long long mid = (l + r) >> 1;
		if(x[mid] > cnt){
			r = mid - 1;
			ans = mid;
		}
		else l = mid + 1;
	}
	return ans;
}
int er2(int xx, int y, long long cnt){
	long long l = xx, r = y, ans = 0;
	while(l <= r){
		long long mid = (l + r) >> 1;
		if(x[mid] < cnt){
			l = mid + 1;
			ans = mid;
		}
		else r = mid - 1;
	}
	return ans;
}
int main(){
	freopen("brave6.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	int base = find(c);
	if(base == 1){
		while(t--){
			cin >> n >> q;
			for(int i = 1; i <= n; i ++)cin >> a[i];
			for(int i = 1; i <= n; i ++)cin >> x[i];
			for(int i = 1; i <= q; i ++){
				long long b, y, r;
				cin >> b >> y >> r;
				int id = lower_bound(x + 1, x + n + 1, y) - x;
				int last = y;
				int f = 1;
				for(int j = 1; j <= r;){
					if((id > n && f == 1) || (id < 1 && f == 0))break;
					int now = x[id];
					int nid = id + ((f == 1) ? 1 : -1);
					if(abs(now - last) > r - j + 1)break;
					if(vis[id] == i)id = nid;
					else if(b >= a[id]){
						b += a[id];
						vis[id] = i;
						id = nid;
					}
					else {
						f ^= 1;
						id = id + ((f == 1) ? 1 : -1);
					}
					j += abs(now - last);
					last = now;
				}
				cout << b << " ";
			}
			cout << "\n";
			for(int i = 1; i <= n; i ++)vis[i] = 0;
		}
	}
	else if(base == 2){
		while(t--){
			cin >> n >> q;
			sum[0] = 0;
			for(int i = 1; i <= n; i ++){
				cin >> a[i];
				sum[i] = sum[i - 1] + a[i];
			}
			x[0] = -1e18;
			x[n + 1] = 1e18;
			for(int i = 1; i <= n; i ++)cin >> x[i];
			for(int i = 1; i <= q; i ++){
				long long b, y, r;
				cin >> b >> y >> r;
				int id = lower_bound(x + 1, x + n + 1, y) - x;
				long long last = y;
				int f = 1;
				for(long long j = 1; j <= r;){
					if((id > n && f == 1) || (id < 1 && f == 0))break;
					long long now = x[id];
					int nid = id + ((f == 1) ? 1 : -1);
					if(1ll * abs(now - last) > 1ll * r - j + 1)break;
					if(b > 30){
						int pq1 = er(id, n + 1, 1ll * x[id] + r - j + 1) - 1;
						int pq2 = er2(0, id, 1ll * x[id] - (r - j + 1)) + 1;
						b += ((f == 1) ? sum[pq1] - sum[id + 1]: sum[id - 1] - sum[pq2 - 1]);
						break;	
						cout << 1;
					}
					if(vis[id] == i)id = nid;
					else if(b >= a[id]){
						b += a[id];
						vis[id] = i;
						id = nid;
					}
					else {
						if(vis[id] == i + n)break;
						vis[id] = i + n;
						f ^= 1;
						id = id + ((f == 1) ? 1 : -1);
					}
					j += abs(now - last);
					last = now;
				}
				cout << b << " ";
			}
			cout << "\n";
			for(int i = 1; i <= n; i ++)vis[i] = 0;
		}
	}
	return 0;
}
