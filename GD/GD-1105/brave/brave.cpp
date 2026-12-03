#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5 + 7;
int Case, Task;
int n, q;
ll pos[N], a[N];
ll pre[N];
ll cz[N];
void Clear(){
	for(int i = 1; i <= n; i++) pos[i] = a[i] = pre[i] = cz[i] = 0;
}
void Main(){
	Clear();
	cin >> n >> q;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
	for(int i = 1; i <= n; i++){
		cin >> pos[i];
	}
	if(Case >= 10 && Case <= 12){
		for(int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
		while(q--){
			ll b, y, t;
			cin >> b >> y >> t;
			int r = upper_bound(pos + 1, pos + n + 1, y) - pos, l = r - 1, way = 1;
			while(l >= 1 || r <= n){
				if(l >= 1 && r <= n && b < a[l] && b < a[r]) break;
				if(way == 1){
					if(r > n || t < pos[r] - y) break;
					if(b >= 30){
						int d = upper_bound(pos + 1, pos + n + 1, y + t) - pos - 1;
						b += max(0ll, pre[d] - pre[r - 1]);
						break;
					}
					t -= pos[r] - y;
					y = pos[r];
					if(b >= a[r]){
						b += a[r];
						r++;
					}
					else{
						way = -1;
					}
				}
				else{
					if(l < 1 || t < y - pos[l]) break;
					if(b >= 30){
						int d = lower_bound(pos + 1, pos + n + 1, y - t) - pos;
						b += max(0ll, pre[l] - (d == 0 ? 0 : pre[d - 1]));
						break;
					}
					t -= y - pos[l];
					y = pos[l];
					if(b >= a[l]){
						b += a[l];
						l--;
					}
					else{
						way = 1;
					}
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
		return;
	}
	if(Case >= 15 && Case <= 17){
		for(int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
		for(int i = 1; i <= n; i++) cz[i] = max(cz[i - 1], a[i] - pre[i - 1]);
		while(q--){
			ll b, y, t;
			cin >> b >> y >> t;
			int far = upper_bound(pos + 1, pos + n + 1, y + t) - pos - 1;
			int l = 1, r = n;
			while(l <= r){
				int mid = (l + r) >> 1;
				if(cz[mid] <= b) l = mid + 1;
				else r = mid - 1;
			}
			printf("%lld ", b + pre[min(far, r)]);
		}
		printf("\n");
		return;
	}
	if(1){
		while(q--){
			ll b, y, t;
			cin >> b >> y >> t;
			int r = upper_bound(pos + 1, pos + n + 1, y) - pos, l = r - 1, way = 1;
			while(l >= 1 || r <= n){
				if(l >= 1 && r <= n && b < a[l] && b < a[r]) break;
				if(way == 1){
					if(r > n || t < pos[r] - y) break;
					t -= pos[r] - y;
					y = pos[r];
					if(b >= a[r]){
						b += a[r];
						r++;
					}
					else{
						way = -1;
					}
				}
				else{
					if(l < 1 || t < y - pos[l]) break;
					t -= y - pos[l];
					y = pos[l];
					if(b >= a[l]){
						b += a[l];
						l--;
					}
					else{
						way = 1;
					}
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
		return;
	}
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> Case >> Task;
	while(Task--) Main();
	return 0;
}
/*
0 1
6 1
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
*/
