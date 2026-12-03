
#include<bits/stdc++.h>
#define int long long
using namespace std;

int head[200005],nxt[200005],to[200005],ecnt;
void add(int x,int y){
	nxt[++ecnt] = head[x];
	head[x] = ecnt;
	to[ecnt] = y;
}
int n,Q,f[2005][2005],a[200005],b[200005],fa[200005],deg[200005],g[2005][2005];
struct Point{ int w,r,v,id; } p[4000005],qr[1000005];

void dfs(int root,int now){
	int mx = 0,cmx = 0;
	deg[now] = 0;
	f[root][now] = 0;
	for (int i = head[now];i;i = nxt[i]){
		int v = to[i]; if (v != fa[now]){
		fa[v] = now;
		dfs(root,v);
		if (g[root][v] > mx) cmx = mx, mx = g[root][v];
		else if (g[root][v] > cmx) cmx = g[root][v];
		f[root][now] = max(f[root][v],f[root][now]);
	} }
	g[root][now] = min(b[now],a[now] + mx + cmx);
	f[root][now] = max(f[root][now],g[root][now]);
}

bool cmp(Point x,Point y){ return x.w == y.w ? x.r < y.r : x.w < y.w; }
bool cmp_id(Point x,Point y){ return x.id < y.id; }
int tree[200005];
void upd(int x,int y){ ++x; for (;x <= n + 1;x += x & -x) tree[x] = min(tree[x],y); }
int qry(int x){ ++x; int ans = 2e9; for (;x;x -= x & -x) ans = min(ans,tree[x]); return ans; }
void solve(){
	cin >> n >> Q;
	for (int i = 1;i <= n;++i) head[i] = 0; ecnt = 0;
	for (int i = 1;i <= n;++i) cin >> a[i] >> b[i];
	for (int i = 1;i < n;++i){
		int u,v; cin >> u >> v;
		add(u,v); add(v,u);
	}
	if (n == 1){
		while (Q--){
			int w,r; cin >> w >> r;
			cout << 0 << '\n';
		}
		return ;
	}
//	cout << "  Out of Input \n";
	int cnt = 0;
	for(int root = 1;root <= n;++root){
//		cout << " root = " << root << '\n';
		fa[root] = 0; dfs(root,root);
		priority_queue <pair <int,int> >q;
		for (int i = head[root];i;i = nxt[i]) q.push({f[root][to[i]],to[i]});
		int wcnt = 0,rcnt = 0;
		while (!q.empty()){
			p[++cnt] = {wcnt,rcnt,q.top().first,0};
//			cout << wcnt << ' ' << rcnt << ' ' << q.top().first << '\n';
			pair <int,int> tp = q.top();
			q.pop();
			++deg[tp.second]; ++deg[fa[tp.second]];
			++wcnt;
			rcnt += (deg[fa[tp.second]] + (fa[tp.second] == root) >= 3);
			for (int i = head[tp.second];i;i = nxt[i]) if (to[i] != fa[tp.second])
				q.push({f[root][to[i]],to[i]});
		}
		p[++cnt] = {wcnt,rcnt,0,0};
//		cout << wcnt << ' ' << rcnt << " 0" << '\n';
//		cout << "root = " << root << " : ";
//		for (int i = 1;i <= n;++i) cout << f[root][i] << ' ';
//		cout << '\n';
//		for (int i = 1;i <= n;++i) cout << g[root][i] << ' ';
//		cout << '\n';
	}
	for (int i = 1;i <= Q;++i) cin >> qr[i].w >> qr[i].r, qr[i].id = i;
	sort(p + 1,p + cnt + 1,cmp); sort(qr + 1,qr + Q + 1,cmp);
//	for (int i = 1;i <= cnt;++i) cout << p[i].w << ' ' << p[i].r << ' ' << p[i].v << '\n';
	for (int i = 1;i <= n;++i) tree[i] = 2e9;
	int pp = 1,pq = 1;
	for (int i = 0;i <= n;++i){
//		cout << " w = " << i << " ------- \n";
		while (pp <= cnt && p[pp].w == i){
//			cout << p[pp].r << " -> " << p[pp].v << '\n';
			upd(p[pp].r,p[pp].v), ++pp;
		}
		while (pq <= Q && qr[pq].w == i){
//			cout << "qry " << qr[pq].r << ' ' << qry(qr[pq].r) << '\n';
			qr[pq].v = qry(qr[pq].r), ++pq;
		}
	}
	while (pq <= Q) qr[pq].v = qry(qr[pq].r), ++pq;
	sort(qr + 1,qr + Q + 1,cmp_id);
	for (int i = 1;i <= Q;++i) cout << qr[i].v << ' ';
	cout << '\n';
}

signed main(){
	cin.tie(0) -> ios::sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T; cin >> C >> T;
	while (T--) solve(); 
}
// 我认为做的比较多了，现在在二维平面上，就是要把 n^2logn 找 n^2 个点，其中一定有冗余的点考虑如何去掉
// 问题在于，可能这 n^2 个点都不是冗余的……但是对于 Q 次询问来说是的
// 诶我们注意到，首先可以二分大小，这样就知道了树的形状！
// grass，知道哪里有问题 & 会了但是没时间打了 

