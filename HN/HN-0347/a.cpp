#include <bits/extc++.h>

using namespace std;

const int N = 1e5 + 5;

int n, m;

namespace SGT{
	int tr[N * 4];

	void build(int l, int r, int id){
		if(l == r){
			tr[id] = a[l];
			return;
		}
		int mid = (l + r) >> 1;
		build(l, mid, id * 2), build(mid + 1, r, id * 2 + 1);
		tr[id] = tr[id * 2] + tr[id * 2 + 1];
	}

	void modify(int l, int r, int id, int px, int x){
		if(l == r){
			tr[id] = x;
			return;
		}
		int mid = (l + r) >> 1;
		if(px <= mid)modify(l, mid, id * 2, px, x);
		else modify(mid + 1, r, id * 2 + 1, px, x);
		tr[id] = tr[id * 2] + tr[id * 2 + 1];
	}

	int query(int l, int r, int id, int pl, int pr){
		if(l > pr || r < pl)return 0;
		if(l >= pl && r <= pr)return tr[id];
		int mid = (l + r) >> 1;
		return query(l, mid, id * 2, pl, pr) + query(mid + 1, r, id * 2 + 1, pl, pr);
	}
}

namespace FHQ{
	struct Node{
		int ls, rs, x, ct, sum, rk;
	}tr[N];

	void pushup(int id){
		tr[id].ct = tr[tr[id].ls].ct + tr[tr[id].rs].ct + 1;
		tr[id].sum = tr[tr[id].ls].sum + tr[tr[id].rs].sum + tr[id].x;
	}

	int merge(int x, int y){
		if(!x || !y)return x | y;
		if(tr[x].rk < tr[y].rk){
			tr[x].rs = merge(tr[x].rs, y);
			pushup(x);
			return x;
		}
		tr[y].ls = merge(x, tr[y].ls);
		pushup(y);
		return y;
	}

	void split(int now, int k, int &x, int &y){
		if(!now){
			x = y = 0;
			return;
		}
		if(tr[now].x <= k){
			x = now;
			split(tr[now].rs, k, tr[now].rs, y);
		}else{
			y = now;
			split(tr[now].ls, k, x, tr[now].ls);
		}
		pushup(now);
	}

	void splitt(int now, int k, int &x, int &y){
		if(!now){
			x = y = 0;
			return;
		}
		if(tr[tr[now].ls].ct + 1 <= k){
			x = now;
			splitt(tr[now].rs, k - tr[tr[now].ls].ct - 1, tr[now].rs, y);
		}else{
			y = now;
			splitt(tr[now].ls, k, x, tr[now].ls);
		}
		pushup(now);
	}
}

namespace SAM{
	int link[N * 2], to[N * 2][26], len[N * 2], dcnt, now;

	void add(int c){
		int x = now;
		if(to[x][c]){
			int y = to[x][c];
			if(len[y] == len[x] + 1){
				now = y;
				return;
			}
			int up = ++dcnt;
			link[up] = link[y], link[y] = up, len[up] = len[x] + 1;
			for(int i = 0; i < 26; i++)to[up][i] = to[y][i];
			while(x != -1 && to[x][c] == y)to[x][c] = up, x = link[x];
			now = up;
			return;
		}
		len[now = ++dcnt] = len[x] + 1;
		while(x != -1 && !to[x][c])to[x][c] = now, x = link[x];
		if(x == -1){
			link[now] = 0;
			return;
		}
		int y = to[x][c];
		if(len[y] == len[x] + 1){
			link[now] = y;
			return;
		}
		int up = ++dcnt;
		link[up] = link[y], link[y] = up, len[up] = len[x] + 1;
		for(int i = 0; i < 26; i++)to[up][i] = to[y][i];
		while(x != -1 && to[x][c] == y)to[x][c] = up, x = link[x];
		link[now] = up;
	}
}

int main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> n >> m;

	return 0;
}