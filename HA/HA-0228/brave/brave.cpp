#include<bits/stdc++.h>
#define int long long
using namespace std;
struct monster{
	int v, x;
}a[500005];
bool cmp(monster e, monster f){
	return e.x < f.x;
}
int xia[500005], c[500005], dpup[500005], dpdown[500005];  
int r, l, n;
int len(int rt, bool right){
	if(right){
		return xia[rt + dpdown[rt] - 1] - xia[rt];
	}
	else{
		return xia[rt] - xia[rt - dpdown[rt] + 1];
	}
}
void work(int b, int now, int t){
	bool  right = true;
	t -= xia[r] - now;
	now = r;
	while(t >= 0){
		if(now > n || now < 1){
			cout << b << ' ';
			return;
		}
		if(a[now].v <= b){
			if(right){
				if(len(now, 1) <= t){
					t -= len(now, 1);
					b += c[now + dpdown[now] - 1] - c[now - 1];
					now = now + dpdown[now];
					r = now;
				}
				else{
					int k = lower_bound(xia + 1, xia + 1 + n, now + t) - xia;
					if(xia[k] > now + t)
						k--;
					b += c[k] - c[now - 1];
					cout << b << ' ';
					return;
				}
			}
			else{
				if(len(now, 0) <= t){
					t -= len(now, 0);
					b += c[now] - c[now - dpup[now]];
					now = now - dpup[now];
					l = now;
				}
				else{
					int k = lower_bound(xia + 1, xia + 1 + n, now - t) - xia;
					b += c[now] - c[k - 1];
					cout << b << ' ';
					return;
				}
			}
		}
		else{
			if(right){
				if(l > 0 && xia[now] - xia[l] <= t && a[l].v <= b){
					t -= xia[now] - xia[l];
					now = l;
					right = !right;
				}
				else{
					cout << b << ' ';
					return;
				}
			}
			else{
				if(r <= n && xia[r] - xia[now] <= t && a[r].v <= b){
					t -= xia[r] - xia[now];
					now = r;
					right = !right;
				}
				else{
					cout << b << ' ';
					return;
				}
			}
		}
	}
}
void cl (){
	memset(a, 0, sizeof(a));
	memset(xia, 0, sizeof(xia));
	memset(c, 0, sizeof(c));
	memset(dpup, 0, sizeof(dpup));
	memset(dpdown, 0, sizeof(dpdown));
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	 
	int cn, t;
	cin >> cn >> t;
	int q, b, y, time;
	while(t--){
		cl();
		
		cin >> n >> q;
		for(int i = 1; i <= n ;i++){
			cin >> a[i].v;
		}
		for(int i = 1; i <= n ;i++){
			cin >> a[i].x;
		}
		sort(a + 1, a + 1 + n, cmp);
		for(int i = 1; i <= n; i++){
			xia[i] = a[i].x;
			c[i] = c[i - 1] + a[i].v;
			if(a[i].v >= a[i - 1].v){
				dpup[i] = dpup[i - 1] + 1;
			}
			else{
				dpup[i] = 1;
			}
		}
		for(int i = n; i >= 1; i--){
			if(a[i].v >= a[i + 1].v){
				dpdown[i] = dpdown[i + 1] + 1;
			}
			else{
				dpdown[i] = 1;
			}
		}
		for(int i = 1; i <= q; i++){
			cin >> b >> y >> time;
			if(xia[n] < y){
				cout << b << ' ';
				continue;
			}
			r = upper_bound(xia + 1, xia + 1 + n, y) - xia;
			l = r - 1;
			if((b < a[l].v || l == 0) && (b < a[r].v || r == n + 1)){
				cout << b << ' ';
				continue;
			}
			if(xia[r] - y > time){
				cout << b << ' ';
				continue;
			}
			work(b, y, time);
		}
		cout << '\n';
	}
	return 0;
}
