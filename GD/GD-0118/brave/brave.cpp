#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pdd;
const int N = 5e5 + 31;

int n,q,a[N],x[N],lst[N],nxt[N];
priority_queue<pdd,vector<pdd>,greater<pdd>> stk;
ll s[N];

void solve(){
	scanf("%d%d",&n,&q);
	for(int i = 1;i <= n;i++)
		scanf("%d",&a[i]), s[i] = s[i - 1] + a[i];
	for(int i = 1;i <= n;i++)
		scanf("%d",&x[i]);
	for(int i = 1;i <= n;i++){
		while(!stk.empty() && a[i] > stk.top().first * 2)
			nxt[stk.top().second] = i, stk.pop();
		stk.push(pdd(a[i],i));
	}
	while(!stk.empty())
		nxt[stk.top().second] = n + 1, stk.pop();
	for(int i = n;i >= 1;i--){
		while(!stk.empty() && a[i] > stk.top().first * 2)
			lst[stk.top().second] = i, stk.pop();
		stk.push(pdd(a[i],i));
	}
	while(!stk.empty())
		lst[stk.top().second] = 0, stk.pop();
	x[0] = -(1 << 30), x[n + 1] = (1 << 30);
	while(q--){
		ll res,tl; int y;
		scanf("%lld%d%lld",&res,&y,&tl);
		int l = lower_bound(x + 1,x + n + 1,y) - x - 1,r = l + 1;
		tl -= x[r] - y;
		if(tl < 0){
			if(q != 0)
				printf("%lld ",res);
			else
				printf("%lld\n",res);
			continue;
		}
		y = x[r];
		while(r <= n){
			if(a[r] > res && a[l] > res)
				break;
			while(a[r] <= res && r <= n){
				if(tl < x[nxt[r]] - y){
					int id = lower_bound(x + 1,x + n + 1,y + tl + 1) - x - 1;
					if(id >= r)
						res += s[id] - s[r - 1];
					tl = 0;
					break;
				}else
					tl -= x[nxt[r]] - y, y = x[nxt[r]];
				res -= s[r - 1];
				r = nxt[r];
				res += s[r - 1];
			}
			if(l < 1 || r > n || tl == 0)
				break;
			while(a[l] <= res && l >= 1){
				if(tl < y - x[lst[l]]){
					int id = lower_bound(x + 1,x + n + 1,y - tl) - x;
					if(id <= l)
						res += s[l] - s[id - 1];
					tl = 0;
					break;
				}else
					tl -= y - x[lst[l]], y = x[lst[l]];
				res += s[l];
				l = lst[l];
				res -= s[l]; 
			}
			if(l < 1 || r > n || tl == 0)
				break;
		}
		if(q != 0)
			printf("%lld ",res);
		else
			printf("%lld\n",res);
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t; scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
