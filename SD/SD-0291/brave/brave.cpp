#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct Node{
	ll a,x;
}mon[500005];
Node max(Node a,Node b){
	if (a.a > b.a) return a;
	else return b;
}
ll maxx1[2500005],sum1[500005];
ll maxx2[2500005],sum2[500005];
ll b,y,tim;
int n,q;
void push_up(int x,char c){
	if (c == 'a'){
		if (mon[maxx1[x << 1]].a - sum1[maxx1[x << 1] - 1] == mon[maxx1[x << 1 | 1]].a - sum1[maxx1[x << 1 | 1] - 1]){
			if (mon[maxx1[x << 1]].x > mon[maxx1[x << 1 | 1]].x) maxx1[x] = maxx1[x << 1];
			else maxx1[x] = maxx1[x << 1 | 1];
		}else{
			if (mon[maxx1[x << 1]].a - sum1[maxx1[x << 1] - 1] > mon[maxx1[x << 1 | 1]].a - sum1[maxx1[x << 1 | 1] - 1]){
				maxx1[x] = maxx1[x << 1];
			}else maxx1[x] = maxx1[x << 1 | 1];
		}
	}
	else{
		if (mon[maxx2[x << 1]].a - sum2[maxx2[x << 1] - 1] == mon[maxx2[x << 1 | 1]].a - sum2[maxx2[x << 1 | 1] - 1]){
			if (mon[maxx2[x << 1]].x < mon[maxx2[x << 1 | 1]].x) maxx2[x] = maxx2[x << 1];
			else maxx2[x] = maxx2[x << 1 | 1];
		}else{
			if (mon[maxx2[x << 1]].a - sum2[maxx2[x << 1] - 1] > mon[maxx2[x << 1 | 1]].a - sum2[maxx2[x << 1 | 1] - 1]){
				maxx2[x] = maxx2[x << 1];
			}else maxx2[x] = maxx2[x << 1 | 1];
		}
	}
}
void build(int l,int r,int x,char c){
	if (l == r) {
		if (c == 'a') maxx1[x] = l;
		else maxx2[x] = l;
		return ;
	}
	int mid = (l + r) >> 1;
	build(l,mid,x << 1,c);
	build(mid + 1,r,x << 1 | 1,c);
	push_up(x,c);
} 
Node query(int s,int e,int l,int r,int x,char c){
	if (s <= l && r <= e) {
		if (c == 'a') return mon[maxx1[x]];
		else return mon[maxx2[x]];
	}
	int mid = (l + r) >> 1;Node res = {0,0};
	if (s <= mid) res = max(res,query(s,e,l,mid,x << 1,c));
	if (e > mid) res = max(res,query(s,e,mid + 1,r,x << 1 | 1,c));
	return res;
}

bool check(int x,int y,ll beat,ll yx,ll rx,char c){
	if (c == 'a'){
		Node ma = query(x,y,1,n,1,c);
		if (ma.a - (sum1[y] - sum1[x - 1]) < beat && mon[y].x - yx <= rx) return true;
		else return false;
	}
	else{
		Node ma = query(x,y,1,n,1,c);
		if (ma.a - (sum2[x] - sum2[y + 1]) < beat && yx - mon[x].x <= rx) return true;
		else return false;
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;cin >> c >> t;
	while (t --){
		cin >> n >> q;
		for (int i = 1;i <= n;i ++) cin >> mon[i].a;
		for (int i = 1;i <= n;i ++) cin >> mon[i].x;
		for (int i = 1;i <= n;i ++) sum1[i] = sum1[i - 1] + mon[i].a;
		for (int i = n;i >= 1;i --) sum2[i] = sum2[i + 1] + mon[i].a;
		build(1,n,1,'a');
		build(1,n,1,'b');
		while(q --){
			cin >> b >> y >> tim;
			int kl = n + 1,kr = 0;
			int stl = 0,str = n + 1;
			bool lr = 1;
			while (stl < str){
				int mid = (stl + str + 1) / 2;
				if (mon[mid].x > y) str = mid - 1;
				else stl = mid;
			}
			int st = stl;bool outflag = 0;
			while (tim && kl > 1 && kr < n){
				if (lr == 1){
					int l = max(kr + 1,st + 1),r = n;
					if (l > n || mon[l].x - y > tim) {
						tim = 0;break;
					}
					if (mon[l].a > b){
						lr = 0;tim -= (mon[l].x - y);
						y = mon[l].x;
						st = l;
						if (outflag == 0) outflag = 1;
						else break;
						continue;
					}
					while (l < r){
						int mid = (l + r + 1) / 2;
						if (check(st,mid,b,y,tim,'a')) l = mid;
						else r = mid - 1;
					}
					int id = l;
					tim -= (mon[id].x - y);
					b += (sum1[id] - sum1[st]);
					kl = min(kl,st);kr = max(id,kr);
					y = mon[id].x;
					st = id;
					outflag = 0;
				}
				else{
					int l = 1,r = min(kl - 1,st - 1);
					if (r < 1 || y - mon[r].x > tim){
						tim = 0;break;
					}
					if (mon[r].a > b){
						lr = 1;tim -= (y - mon[r].x);
						y = mon[r].x;
						if (outflag == 0) outflag = 1;
						else break;
						continue;
					}
					while (l < r){
						int mid = (l + r) / 2;
						if (check(mid,st,b,y,tim,'b')) r = mid;
						else l = mid + 1;
					}
					int id = l;
					tim -= (y - mon[id].x);
					b += (sum2[id] - sum2[st]);
					kl = min(kl,id);kr = max(st,kr);
					y = mon[id].x;
					st = id;
					outflag = 0;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
}

