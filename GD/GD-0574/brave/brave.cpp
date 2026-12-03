#include<bits/stdc++.h>
#define ll long long
#define int ll
using namespace std;
const int N = 5e5 + 10;
int a[N], p[N];
void sol_1(){
	map<int, int> mp;
	int n, q; cin >> n >> q;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
	} 
	for(int i = 1; i <= n; i ++){
		cin >> p[i];
		mp[p[i]] = i;
	}
	for(int i = 1; i <= q; i ++){
		ll b, y, r, ans = 0;
		cin >> b >> y >> r;
		int pos = y;
		for(int j = 1, d = 1, w = b; j <= r; j ++){
			pos += d;
			if(mp.find(pos) != mp.end()){
				int ci = mp[pos];
				if(a[ci] <= w){
					w += a[ci];
					a[ci] = 0;
				}
				else d = -d;
			}
			ans = w;
//			cout << w << ' '<< i<< ' ' << j<<' '<< endl;
		}
		cout << ans << ' ';
	}
	cout << '\n';
}
void sol_2(){
	int n, q; cin >> n >> q;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
	} 
	for(int i = 1; i <= n; i ++){
		cin >> p[i];
	}
	for(int i = 1; i <= q; i ++){
		ll b, y, r;
		cin >> b >> y >> r;
		ll pos = y, d = 1, val = b, cnt = 0;
		while(1){
			cnt ++;
			if(cnt * q >= 1e5) break;
			int wi = 0, ui = 0;
			for(int j = 1; j <= n; j ++){
				if(d == 1 && p[j] > pos){
					wi = j;	
					break;
				}
			}	
			for(int j = n; j >= 1; j --){
				if(d == -1 && p[j] < pos){
					ui = j;
					break;
				}
			}
			if(!wi && !ui) break; 
//			cout << pos << ' ' << ui << ' ' << wi << '\n';
			if(ui){
				if(r - (pos - p[ui]) < 0){
					break;
				}
				if(a[ui] <= val){
					val += a[ui];
					a[ui] = 0;
				}
				else if(ui == n){
					break;
				}
				else d = 1;
				r -= abs(pos - p[ui]); 
				pos = p[ui];
			} 
			else{
				ui = wi;
				if(r - abs(pos - p[ui]) < 0){
					break;
				}
				if(a[ui] <= val){
					val += a[ui];
					a[ui] = 0;
				}
				else if(ui == 1){
					break;
				}
				else d = -1;
				r -= abs(pos - p[ui]); 
				pos = p[ui];
			}
		}
		cout << val << ' ';
	}
	cout << '\n';
}
ll g[N], mx[N];
int sum[N];
void sol_3(){
	int n, q; cin >> n >> q;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
	} 
	for(int i = 1; i <= n; i ++){
		cin >> p[i];
	}
	g[1] = mx[1]= a[1];
	sum[1] = a[1];
	for(int i = 2; i <= n; i ++){
		mx[i] = mx[i - 1];
		if(sum[i - 1] + mx[i - 1] < a[i]){
			mx[i] += a[i] - mx[i - 1] - sum[i - 1];
		}
		sum[i] = sum[i - 1] + a[i];
	} 
	for(int i = 1; i <= q; i ++){
		ll b, y, r;
		cin >> b >> y >> r;
		int l = 1, R = n, mid, a1 = -1;
		while(l <= R){
			mid = (l + R) >> 1;
			if(mx[mid] <= b){
				a1 = mid;
				l = mid + 1;
			} 
			else R = mid - 1;
		}
//		cout << a1 << endl;
		l = 1, R = n;
		int a2 = -1;
		while(l <= R){
			mid = (l + R) >> 1;
			if(p[mid] - y <= r){
				a2 = mid;
				l = mid + 1;
			}
			else R = mid - 1;
		}
		int ans = min(a1, a2);
//		cout << a1 << ' ' << a2 << endl;
		if(ans == -1){
			cout << b << '\n';
			continue;
		}
//		cout << ans << endl;
		cout << sum[ans] + b << '\n'; 
	} 
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t; cin >> c >> t;
	while(t --) {
		if(c >= 1 && c <= 2 || c >= 4  && c <= 6) sol_1();
		else if(c == 3) sol_2(); 
		else if(c >= 15 && c <= 17){
			sol_3();
		}
	}
	
	return 0;
} 
