#include<bits/stdc++.h>
#define int long long
#define deb(x) cerr << #x << " : " << x << endl;
#define fastio() ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define infile(x) freopen(#x".in", "r", stdin)
#define outfile(x) freopen(#x".out", "w", stdout)
#define File(x) infile(x), outfile(x)
using namespace std;
const int N = 5e5 + 30;
int a[N], x[N], s[N], lst[N];
int pre[N], nxt[N];
struct queries{
	int b, y, r;
}que[N];
int cid, T;
void del(int x){
	nxt[pre[x]] = nxt[x];
	pre[nxt[x]] = pre[x];
	return ;
}
void solve(int ttq){
	int n, q;
	cin >> n >> q;
	for(int i = 1; i <= n; i ++){cin >> a[i];}
	for(int i = 1; i <= n; i ++){cin >> x[i];}
	for(int i = 1; i <= q; i ++){cin >> que[i].b >> que[i].y >> que[i].r;}
	if(15 <= cid && cid <= 17){
		for(int i = 1; i <= n; i ++){
			s[i] = s[i - 1] + a[i];
			lst[i] = max(lst[i - 1], a[i] - s[i - 1]);
		}
		for(int i = 1; i <= q; i ++){
			int bb = que[i].b, yy = que[i].y, rr = que[i].r;
			int tl = 1, tr = n;
			while(tl <= tr){
				int mid = tl + tr >> 1;
				if(x[mid] - yy > rr) tr = mid - 1;
				else tl = mid + 1;
			}
			int al = 1, ar = tr;
			while(al <= ar){
				int mid = al + ar >> 1;
				if(bb < lst[mid]) ar = mid - 1;
				else al = mid + 1;
			}
			cout << bb + s[ar];
			if(i != q) cout << " ";
		}
		cout << "\n";
	} else {
		for(int i = 1; i <= q; i ++){
			int b = que[i].b, y = que[i].y, r = que[i].r;
			int nxtg = lower_bound(x + 1, x + 1 + n, y) - x;
			for(int i = 1; i <= n; i ++){
				pre[i] = i - 1;
				nxt[i] = i + 1;
			}
			if(y > x[n] || x[nxtg] - y > r){
				cout << b;
				if(i != q) cout << " ";
				continue;
			}
			r -= x[nxtg] - y;
			int pos = nxtg;
			bool flag = 1;//1向右,0向左 
			bool finish = 0;
			while(r >= 0){
				//战斗
				if(b >= a[pos]){//win
					b += a[pos];
					del(pos);
				}else {//lose
					flag = !flag; 
				}
				int npos = (flag ? nxt[pos] : pre[pos]);
				if(npos == 0 || npos == n + 1 || (b < a[pos] && b < a[npos]) || abs(x[pos] - x[npos]) > r){
					//走向虚空 or 原地打转 or 走不动啦
					cout << b;
					if(i != q) cout << " ";
					finish = 1;
					break; 
				}
				//行动
				r -= abs(x[pos] - x[npos]);
				pos = npos;
			}
			if(!finish){
				cout << b;
				if(i != q) cout << " ";
			} 
		}
		cout << "\n";
	}
}
signed main(){
	File(brave);
	fastio();
	cin >> cid >> T;
	while(T--){
		solve(T);
	}
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/

