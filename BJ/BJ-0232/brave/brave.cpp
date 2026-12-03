#include <bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x = 0,f = 1;
	char ch = getchar();
	while (!isdigit(ch)){
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch)){
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar();
	}
	return x * f;
}
void write(int x){
	if (x < 0){
		putchar('-');
		write(-x);
		return ;
	}
	if (x < 10){
		putchar(x + '0');
		return ;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}
struct sgtree {
	int l,r;
	int mx;
}tr[2000050],tr2[2000050];
int n,a[500050],sum[500050],c[500050],d[500050],q;
void pushup(int i){
	tr[i].mx = max(tr[i << 1].mx,tr[i << 1 | 1].mx);
}
void build(int i,int l,int r){
	tr[i].l = l;
	tr[i].r = r;
	if (l == r){
		tr[i].mx = c[l];
		return ;
	}
	int mid = (l + r) >> 1;
	build(i << 1,l,mid);
	build(i << 1 | 1,mid + 1,r);
	pushup(i);
}
int seg[100],cnt = 0;
void trans(int i,int l,int r,int op){
	if (tr[i].l > r || tr[i].r < l) return ;
	if (tr[i].l >= l && tr[i].r <= r){
		seg[++cnt] = i;
		return ;
	}
	int mid = (tr[i].l + tr[i].r) >> 1;
	if (op){
		if (mid >= l) trans(i << 1,l,r,op);
		if (mid < r) trans(i << 1 | 1,l,r,op);
	} else {
		if (mid < r) trans(i << 1 | 1,l,r,op);
		if (mid >= l) trans(i << 1,l,r,op);
	}
}
int qry(int i,int k,int op){
	if (tr[i].l == tr[i].r) return tr[i].l;
	if (op){
		if (tr[i << 1].mx > k) return qry(i << 1,k,op);
		else return qry(i << 1 | 1,k,op);
	} else {
		if (tr[i << 1 | 1].mx > k) return qry(i << 1 | 1,k,op);
		else return qry(i << 1,k,op);
	}
}
int query(int k,int l,int r,int op){
	cnt = 0;
	trans(1,l,r,op);
	for (int i = 1;i <= cnt;i++){
		int u = seg[i];
		if (tr[u].mx <= k) continue;
		else return qry(u,k,op);
	}
	return l - 1;
}
void pushup2(int i){
	tr2[i].mx = max(tr2[i << 1].mx,tr2[i << 1 | 1].mx);
}
void build2(int i,int l,int r){
	tr2[i].l = l;
	tr2[i].r = r;
	if (l == r){
		tr2[i].mx = d[l];
		return ;
	}
	int mid = (l + r) >> 1;
	build2(i << 1,l,mid);
	build2(i << 1 | 1,mid + 1,r);
	pushup2(i);
}
void trans2(int i,int l,int r,int op){
	if (tr2[i].l > r || tr2[i].r < l) return ;
	if (tr2[i].l >= l && tr2[i].r <= r){
		seg[++cnt] = i;
		return ;
	}
	int mid = (tr2[i].l + tr2[i].r) >> 1;
	if (op){
		if (mid >= l) trans2(i << 1,l,r,op);
		if (mid < r) trans2(i << 1 | 1,l,r,op);
	} else {
		if (mid < r) trans2(i << 1 | 1,l,r,op);
		if (mid >= l) trans2(i << 1,l,r,op);
	}
}
int qry2(int i,int k,int op){
	if (tr2[i].l == tr2[i].r) return tr2[i].l;
	if (op){
		if (tr2[i << 1].mx > k) return qry2(i << 1,k,op);
		else return qry2(i << 1 | 1,k,op);
	} else {
		if (tr2[i << 1 | 1].mx > k) return qry2(i << 1 | 1,k,op);
		else return qry2(i << 1,k,op);
	}
}
int query2(int k,int l,int r,int op){
	cnt = 0;
	trans2(1,l,r,op);
	for (int i = 1;i <= cnt;i++){
		int u = seg[i];
		//cout << tr2[u].l << " " << tr2[u].l << " " << tr2[u].mx << endl;
		if (tr2[u].mx <= k) continue;
		else return qry2(u,k,op);
	}
	return r + 1;
}
int x[500050];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C = read(),T = read();
	while (T--){
		for (int i = 1;i <= n * 4;i++) tr[i].l = tr[i].r = tr[i].mx = 0;
		for (int i = 1;i <= n + 1;i++) a[i] = sum[i] = c[i] = x[i] = 0;
		n = read(),q = read();
		for (int i = 1;i <= n;i++) a[i] = read();
		for (int i = 1;i <= n;i++) x[i] = read();
		for (int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
		for (int i = 1;i <= n;i++) c[i] = sum[i] + a[i],d[i] = a[i] - sum[i - 1];
		sum[n + 1] = sum[n];
		build(1,1,n);
		build2(1,1,n);
		x[n + 1] = 114514191981000001ll;
		x[0] = -114514191981000001ll;
		while (q--){
			int b,y,r;
			b = read(),y = read(),r = read();
			int pos = lower_bound(x + 1,x + n + 1,y) - x;
			if (pos >= n + 1 || pos <= 0){
				write(b);
				if (q != 0) putchar(' ');
				continue;
			}
			int L = pos,R = pos - 1;
			int nr = r,nop = 1;
			int ny = y;
			int flag = 0;
			int ccnt = 0;
			//cout << query2(6,1,n,1) << endl;
			while (nr){
				//cout << L << " " << R << " " << nr << " " << nop << " " << ny << " " << flag << " " << ccnt << endl;
				if (R >= n && nop == 1){
					write(b + sum[R] - sum[L - 1]);
					if (q != 0) putchar(' ');
					flag = 1;
					break;
				} else if (L <= 1 && nop == 0){
					write(b + sum[R] - sum[L - 1]);
					if (q != 0) putchar(' ');
					flag = 1;
					break;
				}
				if (nop){
					int nxt = query2(b - sum[L - 1],R + 1,n,nop);
					//cout << nxt << endl;
					nop ^= 1;
					if (x[nxt] - ny > nr){
						nxt = upper_bound(x + 1,x + n + 1,nr + ny) - (x + 1);
						nr = 0;
						R = max(R,nxt);
						continue;
					}
					nr -= (x[nxt] - ny);
					ny = x[nxt];
					if (nxt - 1 == R) ccnt++;
					else ccnt = 0;
					R = nxt - 1;
				} else {
					int nxt = query(sum[R] + b,1,L - 1,nop);
					//cout << nxt << endl;
					nop ^= 1;
					if (ny - x[nxt] > nr){
						nxt = lower_bound(x + 1,x + n + 1,ny - nr) - x;
						nr = 0;
						L = min(L,nxt);
						continue;
					}
					nr -= (ny - x[nxt]);
					ny = x[nxt];
					if (nxt + 1 == L) ccnt++;
					else ccnt = 0;
					L = nxt + 1;
				}
				if (ccnt == 2) break;
			}
			if (!flag){
				//cout <<  L << " " << R << endl;
				write(sum[R] - sum[L - 1] + b);
				if (q != 0) putchar(' ');
				continue;
			}
		}
		putchar('\n');
	}
	return 0;
}
/*
0 1
6 6
8 30 1 30 30 1 
-6 -4 -2 0 2 4 
22 -3 2
22 -3 3
22 -3 4
21 -3 1000
22 -3 1000
23 -3 1000
23 23 23 22 23 24
*/