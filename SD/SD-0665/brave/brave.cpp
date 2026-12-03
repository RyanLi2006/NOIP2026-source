#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, a[500005], sum[500005], pos[500005];
vector<int> vecl[500005], vecr[500005];
int b[100005], tot;

void get_ans(int zpl){
	int v, p, t;
	cin >> v >> p >> t;
//	if(zpl == 8){
//		cout << v << " " << p << " " << t << "\n";
//	}
	
	int pl = lower_bound(pos + 1, pos + n + 1, p) - pos - 1;
	int pr = pl + 1;
	
	tot = 0;
	for(auto it : vecl[pl]) b[++tot] = it;
	for(auto it : vecr[pr]) b[++tot] = it;
	b[tot + 1] = n + 1;
	
	int l = -1, r = -1;
	for(int i = 0; i <= tot; i++){
		if(pos[b[i]] < p && pos[b[i + 1]] > p){
//			assert(l == -1 && r == -1);
			l = i, r = i + 1;
			break;
		}
	}
	
//	assert(l != -1 && r != -1);
	int op = 1;
	
//	cout << "b: ";
//	for(int i = 0; i <= tot + 1; i++) cout << b[i] << " ";
//	cout << "\n";
	while((a[b[l]] <= v || a[b[r]] <= v)){
//		cout << "???????? " << l << " " << r << " " << v << " " << p << " " << t << "\n";
		if(op == 1){
			if(pos[b[r]] - p > t){
				cout << v;
				return ;
			} else if(a[b[r]] > v){
				op = -1;
				t -= (pos[b[r]] - p);
				p = pos[b[r]];
			} else {
				if(t >= pos[b[r + 1]] - p){
					t -= pos[b[r + 1]] - p;
					p = pos[b[r + 1]];
					v += sum[b[r + 1] - 1] - sum[b[r] - 1];
					r++;
				} else {
					int qwq = upper_bound(pos + 1, pos + n + 1, p + t) - pos - 1;
					v += sum[qwq] - sum[b[r] - 1];
					cout << v;
					return ;
				}
			}
		} else {
			if(p - pos[b[l]] > t){
				cout << v;
				return ;
			} else if(a[b[l]] > v){
				op = 1;
				t -= (p - pos[b[l]]);
				p = pos[b[l]];
			} else {
				if(t >= p - pos[b[l - 1]]){
					t -= (p - pos[b[l - 1]]);
					p = pos[b[l - 1]];
					v += sum[b[l]] - sum[b[l - 1]];
					l--;
				} else {
					int qwq = lower_bound(pos + 1, pos + n + 1, p - t) - pos;
					v += sum[b[l]] - sum[qwq - 1];
					cout << v;
					return ; 
				}
			}
		}
	}
	cout << v;
}
void solve(int zpl){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> pos[i];
	
//	if(zpl == 8){
//		cout << "????????\n";
//		cout << n << " " << q << "\n";
//		for(int i = 1; i <= n; i++) cout << a[i] << " ";
//		cout << "\n";
//		for(int i = 1; i <= n; i++) cout << pos[i] << " ";
//		cout << "\n";
//	}
	
	a[0] = (int)1e17; a[n + 1] = (int)1e17;
	pos[0] = (int)-1e16;
	pos[n + 1] = (int)1e16;
	
	for(int i = 0; i <= n + 1; i++) sum[i] = 0;
	for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
	
	for(int i = 1; i <= n; i++){
		vecl[i].clear();
		for(auto it : vecl[i - 1]){
			if(sum[i] - sum[it] < a[it]) vecl[i].push_back(it);
		}
		vecl[i].push_back(i);
	}
	
	vecr[n + 1].clear();
	for(int i = n; i >= 1; i--){
		vecr[i].clear();
		for(auto it : vecr[i + 1]){
			if(sum[it - 1] - sum[i - 1] < a[it]) vecr[i].push_back(it);
		}
		vecr[i].push_back(i);
	}
	
	for(int i = 1; i <= n; i++) reverse(vecr[i].begin(), vecr[i].end());
	
	for(int o = 1; o <= q; o++){
		get_ans(zpl);
		if(o != q) cout << " ";
		else cout << "\n";
	}
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	for(int o = 1; o <= t; o++) solve(o);
//	cout << (double)clock()/CLOCKS_PER_SEC << "\n";
	return 0;
}
