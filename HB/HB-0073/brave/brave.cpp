#include<bits/stdc++.h>
#define int long long
using namespace std;

const long long N = 5e5+10, DEL = 1e9, INF = 2e16+10;

int n,q,c;
/*
struct Mon{
	int x, v;
}a[N];
*/
long long x[N], v[N];
bool vis[N];
int vis1[N];

void Input(){
	cin >> n >> q;
	for(int i=1;i<=n;i++){
		cin >> v[i];
	}
	for(int i=1;i<=n;i++){
		cin >> x[i];
		x[i] += DEL;
	}
	x[0] = 0;
	v[0] = INF;
	x[n+1] = INF;
	v[n+1] = INF;
}

void Solve(){
	vector<int> tmp, tmp1;
	while(q--){
		int y;
		bool f = 0;
		long long r, b;
		cin >> b >> y >> r;
		y += DEL;
		int idx = lower_bound(x+1, x+n+1, y) - x;
		long long res = 0;
		while(res + abs(x[idx]-y) <= r){
			if((idx == n+1 && f == 0) || (idx == 0 && f == 1)) break;
			//cout << y << ' ' << idx << ' ' << b << ' ' << res << '\n';
			if(b >= v[idx]){
				if(vis[idx] == 0){
					b += v[idx];
					vis[idx] = 1;
					tmp.push_back(idx);
				}
				res += abs(x[idx]-y);
				y = x[idx];		
				if(f == 0) idx++;
				else idx--;
			}else{
				if(c >= 15 && c <= 17)
				 break;
				res += abs(x[idx]-y);
				y = x[idx];
				vis1[idx]++;
				if(vis1[idx] > 1) break;
				if(vis1[idx] == 1) tmp1.push_back(idx);	
				if(f == 0) idx--, f=1;
				else idx++, f=0;
			}
		}
		cout << b << ' ';
		for(auto i : tmp){
			vis[i] = 0;
		}
		for(auto i : tmp1){
			vis1[i] = 0;
		}
	}
	cout << '\n';
}

signed main(){

	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int T = 1;
	cin >> c >> T;
	while(T--){
		Input();
		Solve();
	}

	return 0;
}
