#include <bits/stdc++.h>

using namespace std;

const int N = 6e5 + 10;
long long c, t, n, q, maxpos, minpos, b, y, r, tt, ans;
int flag, vis[N];
long long a[N], x[N];

int find(int pos, int flag){
	if(flag == 1){
		int l = 1, r = n;
		while(l < r){
			int mid = (l + r) >> 1;
			if(x[mid] > pos) r = mid;
			else l = mid + 1;
		}
		return r;
	}
	else if(flag == -1){
		int l = 1, r = n;
		while(l < r){
			int mid = (l + r + 1) >> 1;
			if(x[mid] < pos) l = mid;
			else r = mid - 1;
		}
		return l;
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	while(t --){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++) cin >> a[i];
		for(int i = 1;i <= n;i ++) cin >> x[i];
		maxpos = x[n];minpos = x[1];
		
		while(q --){
			cin >> b >> y >> r;
			tt = 0;
			flag = 1;

			memset(vis, 0, sizeof(vis));
			while(true){
				if((y <= minpos && flag == -1) || (y >= maxpos && flag == 1)){
					cout << b << " ";
					break;
				}
				long long nx = find(y, flag);
				if(vis[n] == 1) continue;
				if(tt + abs(x[nx] - y) > r){
					cout << b << " ";
					break;
				}
				else if(a[nx] > b){
					flag = -1;
					tt += abs(x[nx] - y);
				}
				else if(a[nx] <= b){
					b += a[nx];
					vis[nx] = 1;
					tt += abs(x[nx] - y);
				}
				y = x[nx];
			}
		}
		cout << "\n";
	}
	return 0;
}
