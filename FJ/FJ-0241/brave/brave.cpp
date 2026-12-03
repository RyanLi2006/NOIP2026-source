#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5+5;
int c, t, n, q;
ll a[N], x[N];
bool vis[N];
//tmp[i]:a[i]-sum[i-1]
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		for(int i = 1; i <= n; i++)
			scanf("%lld", &x[i]);
		//先小数据的暴力打上 
		while(q--){
			ll b, y, r;
			int op = 1;
			scanf("%lld%lld%lld", &b, &y, &r);
			int L, R;
			R = upper_bound(x + 1, x + n + 1, y) - x;
			//右边第一只怪
			L = R;
			while(r){
				int st;
				if(op == 1) st = R;
				else st = L;
				if(st < 1 || st > n) break;
				if(r < abs(x[st] - y)) break;
				r -= abs(x[st] - y);
				y = x[st];
				if(b < a[st]){
					if(op == 1){
						R--;
						if(b < a[L - 1]) break;
					}
					if(op == -1){
						L++;
						if(b < a[R + 1]) break;
					} 
					op = -op;
				} 
				else b += a[st];
				if(op == 1) R++;
				else L--;
			} 
			printf("%lld ", b);
		} 
		printf("\n");
	}
	return 0;
} 
//exp:36~52(rp++)
//正式开始思考
//不难发现勇者最终会杀死一个区间内的所有魔物 
//优化一下模拟 
 
