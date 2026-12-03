#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf = 10000000000000000LL;
ll c,t,n,q,a[500005],x[500005],b,y,r,lr[500005][2],now,flg,tmp,pre[500005],sf[500005],tp1,tp2;
bitset<500005> vis;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(ll i = 1;i <= t;i++){
		pre[0] = 0,sf[0] = -inf;
		scanf("%lld%lld",&n,&q);
		for(ll j = 1;j <= n;j++){
			scanf("%lld",&a[j]);
			pre[j] = pre[j - 1] + a[j];
			sf[j] = max(sf[j - 1],a[j] - pre[j - 1]);
		}
		for(ll j = 1;j <= n;j++)scanf("%lld",&x[j]);
		for(ll j = 1;j <= q;j++){
			for(ll k = 1;k <= n;k++)lr[k][0] = k - 1,lr[k][1] = k + 1;
			vis.reset();
			now = 0,a[0] = inf,a[n + 1] = inf,lr[n + 1][0] = n,lr[0][1] = 1,x[0] = -inf,x[n + 1] = inf,flg = 1;
			scanf("%lld%lld%lld",&b,&y,&r);
			now = upper_bound(x + 1,x + n + 1,y) - x;
			if(r < x[now] - y){
				printf("%lld ",b);
				continue;
			}else r -= (x[now] - y);
			if(b >= a[now]){
				b += a[now],lr[lr[now][0]][1] = lr[now][1],lr[lr[now][1]][0] = lr[now][0],vis[now] = 1;
				if(now == 1){
					tp1 = upper_bound(sf + 1,sf + n + 1,b - a[1]) - sf,tp2 = upper_bound(x + 1,x + n + 1,x[1] + r) - x;
					printf("%lld ",pre[min(tp1,tp2) - 1] - a[1] + b);
					continue;
				}
			}else flg = !flg;
			while(r > 0){
				tmp = lr[now][flg];
				if(r < abs(x[lr[now][flg]] - x[now]))break;
				else r -= abs(x[lr[now][flg]] - x[now]);
				if(b < a[lr[now][flg]]){
					if(b >= a[lr[lr[now][flg]][!flg]])now = tmp,flg = !flg;
					else break;
				}else b += a[lr[now][flg]],vis[lr[now][flg]] = 1,lr[lr[lr[now][flg]][0]][1] = lr[lr[now][flg]][1],lr[lr[lr[now][flg]][1]][0] = lr[lr[now][flg]][0],now = tmp;
			}
			printf("%lld ",b);
		}
		puts("");
	}
	return 0;
} 
