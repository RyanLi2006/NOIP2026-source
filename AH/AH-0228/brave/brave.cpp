#include<bits/stdc++.h>
#define abs_(x) x < 0 ? -x : x
using namespace std;
const int N = 5e5 + 10;

int c, t;
bool vis[N], turn;
struct monster{
	long long a;
	long long x;
	
	friend bool operator < (monster a, monster b){
		return a.x < b.x;
	}
	friend bool operator > (monster a, monster b){
		return a.x < b.x;
	}
};

monster mon[N];

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
	while(t--){
		memset(vis, 0, sizeof vis);
		int n, q;
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; ++i)
			scanf("%lld", &mon[i].a);
		for(int i = 1; i <= n; ++i)
			scanf("%lld", &mon[i].x);

		for(int i = 1; i <= q; ++i){
			long long b, y, r;
			turn = 0;
			scanf("%lld%lld%lld", &b, &y, &r);
			if(y > mon[n].x){
				printf("%lld\n", b);
				continue;
			}
			monster ans = {b, y};
			while(r){
				int lft = lower_bound(mon + 1, mon + 1 + n, ans) - mon - 1;
				int rgt = lower_bound(mon + 1, mon + 1 + n, ans) - mon;
				
				int nxt = turn ? lft : rgt;
				if(nxt == -1 || nxt == n + 1)
					break;
				if(nxt == -1 || nxt == n + 1)
					break;
				long long lfm = 0, rgm = 0;
				if(lft != -1)
					lfm = mon[lft].a;
				if(rgt != n + 1)
					rgm = mon[rgt].a;
				if(lfm > ans.a && rgm > ans.a)
					break;
				monster nxtm = mon[nxt];
				long long dis = abs_(nxtm.x - ans.x);
//				printf("id:%d r:%d dis:%d\n", nxt, r, dis);
				if(dis > r) break;
				if(vis[nxt]){
					--r;
					ans.x += (turn ? -1 : 1);
					continue;
				}
				r -= dis;
				ans.x = nxtm.x;
				if(nxtm.a > ans.a)
					turn = !turn;
				else
					ans.a += nxtm.a, vis[nxt] = true;
			}
			printf("%lld\n", ans.a);
		}
	}
	return 0;
}
