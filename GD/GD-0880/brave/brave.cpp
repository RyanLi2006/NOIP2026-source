#include <bits/stdc++.h>
using namespace std;
int bs(int n, int num, vector<int>x){
	int l = 1, r = n + 1;
	while(l < r){
		int mid = (l + r ) / 2;
		if(x[mid] < num){
			l = mid + 1;
		}else{
			r=mid;
		}
	}
	return l;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, q;
		cin >> n >> q;
		
		vector<int>a(n + 1), x(n + 1);
		for(int i = 1; i <= n; i++)cin >> a[i];
		for(int i = 1; i <= n; i++)cin >> x[i];
		while(q--){
			int b, y, r;
			cin >> b >> y >> r;
			int dir = 1, monpos = bs(n, y, x);
			int rn = x[monpos] - y;
			vector<bool>killed(n+ 1, false), vis(n + 1, false);
			
			while(rn <= r){
				if(monpos == 0 && dir == -1 || monpos == n + 1 && dir == 1)break;
				if(!killed[monpos]){
					if(vis[monpos])break;
					vis[monpos] = true;
					if(a[monpos] > b){
						dir = -dir;
					}else{
						b += a[monpos];
						killed[monpos] = true; 
					}
				}
				y = x[monpos + dir] - x[monpos];
				rn += x[monpos + dir] - x[monpos];
				monpos += dir;
				
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
}
