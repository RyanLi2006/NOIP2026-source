#include<bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 500050;

ll c, t, n, q, b, y, r, idx, lx, rx, op, cnt, mx, id;
ll a[N], x[N], s[N], pre[N];

void solve1(){
	cin >> n >> q;
	mx = 0;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
		mx = max(mx, a[i]);
		s[i] = s[i - 1] + a[i];
	}
	for(int i = 1; i <= n; i ++)
		cin >> x[i];
	while(q --){
		cin >> b >> y >> r;
		if(y > x[n]){
			cout << b;
			if(q) cout << " ";
			continue;
		}
		idx = upper_bound(x + 1, x + n + 1, y) - x;
		r -= x[idx] - y;
		if(r < 0){
			cout << b;
			if(q) cout << " ";
			continue;
		}
		y = x[idx];
		if(b >= a[idx]){
			op = 1;
			lx = idx - 1;
			rx = idx + 1;
			b += a[idx];
		}
		else{
			op = 0;
			lx = idx - 1;
			rx = idx;
		}
		cnt = 0;
		while(1){
			if(op == 0 && lx < 1) break;
			if(op == 1 && rx > n) break;
			if(cnt > 2) break;
			if(b >= mx){
				if(op == 0){
					if(r >= y - x[1])
						b += s[lx];
					else{
						idx = lower_bound(x + 1, x + n + 1, y - r) - x - 1;
						b += s[lx] - s[idx];
					}
				}
				else{
					if(r >= x[n] - y)
						b += s[n] - s[rx - 1];
					else{
						idx = upper_bound(x + 1, x + n + 1, y + r) - x;
						b += s[idx - 1] - s[rx - 1];
					}
				}
				break;
			}
			if(op == 0){
				if(a[lx] > b){
					op = 1;
					r -= y - x[lx];
					if(r < 0) break;
					y = x[lx];
					cnt ++;
				} 
				else{
					r -= y - x[lx];
					if(r < 0) break;
					y = x[lx];
					b += a[lx];
					lx --;
					if(lx < 1) break;
					cnt = 0;
				}
			}
			else{
				if(a[rx] > b){
					op = 0;
					r -= x[rx] - y;
					if(r < 0) break;
					y = x[rx];
					cnt ++;
				}
				else{
					r -= x[rx] - y;
					if(r < 0) break;
					y = x[rx];
					b += a[rx];
					rx ++;
					if(rx > n) break; 
					cnt = 0;
				}
			}
		}
		cout << b;
		if(q) cout << " ";
	}
	cout << "\n";
}

void solve2(){
	cin >> n >> q;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
		pre[i] = max(pre[i - 1], a[i] - s[i - 1]);
	}
	for(int i = 1; i <= n; i ++)
		cin >> x[i];
	while(q --){
		cin >> b >> y >> r;
		if(y + r >= x[n]) idx = n;
		else idx = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
		if(pre[idx] <= b) b += s[idx];
		else{
			id = upper_bound(pre + 1, pre + idx + 1, b) - pre - 1;
			b += s[id]; 
		} 
		cout << b;
		if(q) cout << " ";
	}
	cout << "\n";
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	if(15 <= c && c <= 17) while(t --) solve2();
	else while(t --) solve1();
	return 0;
}