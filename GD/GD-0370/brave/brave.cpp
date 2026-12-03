#include<bits/stdc++.h>
bool Mst;
#define ll long long
using namespace std;
const int N = 5e5 + 10;
int c, T, n, q;
int a[N], x[N];
ll s[N];
ll sum(int l, int r){
	if(l > r) return 0ll;
	return s[r] - s[l - 1];
}
ll pre[N], Max[N];
int Find(int x){
	if(x > Max[n]) return n + 1;
	int l = 1, r = n;
	while(l < r){
		int mid = (l + r) >> 1;
		if(x < Max[mid]) r = mid;
		else l = mid + 1;
	}
	return l;
}

bool Med;
int main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cerr << "Memory is " << abs(&Med - &Mst) / 1024.0 / 1024 << "MB.\n";
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
		for(int i = 1; i <= n; ++i) cin >> x[i];
		
		if(1 <= c && c <= 14){
//			cerr << "New Case.\n";
			while(q--){
				int y; ll b, Time;
				cin >> b >> y >> Time;
				
				int pos = lower_bound(x + 1, x + n + 1, y) - x;
				int l = pos - 1, r = pos;
				for(int op = 1; 1 <= pos && pos <= n;){
//					cerr << pos << ' ' << l << ' ' << r << '\n';
					Time -= abs(x[pos] - y);
					if(Time < 0) break;
					y = x[pos];
					if(b >= a[pos]){
						b += a[pos];
						if(op == 1) ++r;
						else --l;
						pos += op;
					}
					else {
//						cerr << "Change op.\n";
						pos = op == 1 ? l : r;
						op = op == 1 ? -1 : 1;
						if(b < a[pos]) break;
					}
				}
//				cerr << pos << ' ' << l << ' ' << r << '\n';
				cout << b; if(q) cout << ' ';
//				cerr << '\n';
			}
			cout << '\n';
			continue;
		}
		
		if(15 <= c && c <= 17){
			for(int i = 1; i <= n; ++i) pre[i] = a[i] - s[i - 1];
			for(int i = 1; i <= n; ++i) Max[i] = max(Max[i - 1], pre[i]);
			while(q--){
				int y; ll b, Time;
				cin >> b >> y >> Time;
				
				int pos = Find(b) - 1;
				int tmp = upper_bound(x + 1, x + n + 1, y + Time) - x - 1;
				int res = min(pos, tmp);
				cout << b + sum(1, res);
				if(q) cout << ' ';
			}
			cout << '\n';
			continue;
		} 
		
		if(10 <= c && c <= 12){
//			cerr << "New Case.\n";
			while(q--){
				int y; ll b, Time;
				cin >> b >> y >> Time;
				
				int pos = lower_bound(x + 1, x + n + 1, y) - x;
				int l = pos - 1, r = pos, op = 1;
				while(1 <= pos && pos <= n){
//					cerr << pos << ' ' << l << ' ' << r << '\n';
					if(b > 30) break; 
					Time -= abs(x[pos] - y);
					if(Time < 0) break;
					y = x[pos];
					if(b >= a[pos]){
						b += a[pos];
						if(op == 1) ++r;
						else --l;
						pos += op;
					}
					else {
//						cerr << "Change op.\n";
						pos = op == 1 ? l : r;
						op = op == 1 ? -1 : 1;
						if(b < a[pos]) break;
					}
				}
				if(b > 30){
					if(op == 1){
						y += Time;
						pos = upper_bound(x + 1, x + n + 1, y) - x - 1;
						b += sum(r, min(n, pos));
					}
					else {
						y -= Time;
						pos = lower_bound(x + 1, x + n + 1, y) - x;
						b += sum(max(1, pos), l);
					}
				}
//				cerr << pos << ' ' << l << ' ' << r << '\n';
				cout << b; if(q) cout << ' ';
//				cerr << '\n';
			}
			cout << '\n';
			continue;
		}
		
		
	}
	
	return 0;
} 
