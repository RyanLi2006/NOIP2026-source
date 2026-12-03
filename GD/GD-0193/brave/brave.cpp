#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6 + 5,LG = 20;
const int INF = 0x3f3f3f3f;

bool bst;
inline ll read(){
	ll x = 0;
	char ch = getchar(),f = 1;
	while (ch < '0' || ch > '9'){
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while ('0' <= ch && ch <= '9'){
		x = (x << 1) + (x << 3) + (ch - '0');
		ch = getchar();
	}return x * f;
}
int n,q;
ll maxn;
struct node1{int fi;ll se;int id;}a[N];
bool cmp(node1 x,node1 y){return x.fi < y.fi;}
int pre[N],nxt[N];
struct node2{int st,x;ll t;}que[N];
ll sum[N];
int st[LG][N];
int get(int l,int r){
	if (l > r) return -INF;
	int d = __lg(r - l + 1);
	return max(st[d][l],st[d][r - (1 << d) + 1]);
}ll idx[N];
int ys[N];
void solve(int idd){
	n = read();q = read();
	for (int i = 1;i <= n;i++) a[i].se = read();
	for (int i = 1;i <= n;i++) a[i].fi = read(),a[i].id = 0;
	maxn = a[n].fi;
	for (int i = 1;i <= q;i++) 
		que[i].st = read(),que[i].x = read(),que[i].t = read(),a[++n] = {que[i].x,0,i};
	stable_sort(a + 1,a + 1 + n,cmp);
	for (int i = 1;i <= n;i++) st[0][i] = a[i].se,ys[a[i].id] = i,idx[i] = a[i].fi;
	for (int j = 1;j < LG;j++)
		for (int i = 1;i + (1 << j) - 1 <= n;i++)
			st[j][i] = max(st[j - 1][i],st[j - 1][i + (1 << j - 1)]);
	for (int i = 1;i <= n;i++){
		int num = (a[i].id ? que[a[i].id].st + 1 : 2 * a[i].se + 1);
		if (get(1,i - 1) < num){pre[i] = 0;continue;}
		int l = 1,r = i - 1,mid,res = 0;
		while (l <= r){
			mid = (l + r) >> 1;
			if (get(mid,i - 1) >= num) res = mid,l = mid + 1;
			else r = mid - 1;
		}pre[i] = res;
	} 
	for (int i = n;i >= 1;i--){
		int num = (a[i].id ? que[a[i].id].st + 1 : 2 * a[i].se + 1);
		if (get(i + 1,n) < num){nxt[i] = n + 1;continue;}
		int l = i + 1,r = n,mid,res = 0;
		while (l <= r){
			mid = (l + r) >> 1;
			if (get(i + 1,mid) >= num) res = mid,r = mid - 1;
			else l = mid + 1;
		}nxt[i] = res;
	}for (int i = 1;i <= n;i++) sum[i] = sum[i - 1] + (ll)a[i].se;
	for (int id = 1;id <= q;id++){
		if (que[id].x > maxn){cout << que[id].st;if (id != q) cout << " ";continue;}
		ll nw = que[id].st;
		int pos = ys[id];
		ll t = que[id].t;
		int l = pos,r = pos,d = 1;
		while (1){
			int flag = 0;
			if (d == 1){
				if (t < a[r].fi - a[l].fi) break;
				t -= a[r].fi - a[l].fi;
				if (a[r].se <= nw) nw += a[r].se;
				else{flag = 1;break;}
				if (t <= 0){flag = 1;break;}
				while (1){
					int npos = nxt[r];
					if (npos == n + 1){
						npos = upper_bound(idx + 1,idx + 1 + n,a[r].fi + t) - idx - 1;
						npos = min(n,npos);
						nw = nw + sum[npos] - sum[r];
						flag = 1;
						break;
					}
					if (a[npos].fi - a[r].fi > t){
						npos = upper_bound(idx + 1,idx + 1 + n,a[r].fi + t) - idx - 1;
						nw = nw + sum[npos] - sum[r];
						flag = 1;
						break;
					}
					if (nw + sum[npos - 1] - sum[r] >= a[npos].se){
						nw += sum[npos] - sum[r],
						t -= a[npos].fi - a[r].fi;
						r = npos;
					}
					else{nw += sum[npos - 1] - sum[r],t -= a[npos].fi - a[r].fi,r = npos;d = 0;break;}
				}
			}
			else{
				if (t < a[r].fi - a[l].fi) break;
				t -= a[r].fi - a[l].fi;
				if (a[l].se <= nw) nw += a[l].se;
				else{flag = 1;break;}
				if (t <= 0){flag = 1;break;}
				while (1){
					int npos = pre[l];
					if (npos == 0){
						npos = lower_bound(idx + 1,idx + 1 + n,a[l].fi - t) - idx;
						nw = nw + sum[l - 1] - sum[npos - 1];
						flag = 1;
						break;
					}
					if (a[l].fi - a[npos].fi > t){
						npos = lower_bound(idx + 1,idx + 1 + n,a[l].fi - t) - idx;
						nw = nw + sum[l - 1] - sum[npos - 1];
						flag = 1;
						break;
					}
					if (nw + sum[l - 1] - sum[npos] >= a[npos].se){
						nw += sum[l - 1] - sum[npos - 1];
						t -= a[l].fi - a[npos].fi;
						l = npos;
					}
					else{nw += sum[l - 1] - sum[npos],t -= a[l].fi - a[npos].fi,l = npos;d = 1;break;}
				}
			}
			if (flag) break;
		}cout << nw;
		if (id != q) cout << " ";
	}cout << "\n";
}
bool bed;
signed main(){
	cerr << (&bst - &bed) / 1024.0 / 1024.0 << "\n";
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T,cid,nums = 0;cid = read();T = read();while (T--) solve(++nums);
	return 0;
}
