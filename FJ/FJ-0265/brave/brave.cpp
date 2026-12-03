#include <bits/stdc++.h>
#define ll long long
using namespace std;
struct Edge{
	ll v,w;
} e[5000005][2];
ll c,t,n,q;
bool vis[5000005],at[5000005],pl[5000005];
void addEdge(ll u,ll v,ll w){
	e[u][0] = ((Edge){v,w});
	e[v][1] = ((Edge){u,w});
}
ll check(ll l,ll r,ll num){
	ll ans = 1;
		while(l <= r){
			ll mid = (l + r) / 2;
			if(pl[mid] >= num){
				ans = mid;
				r = mid - 1;
			}else{
				l = mid + 1;
			}
		}
	return ans;
}
ll solve(ll mp,ll atb,ll st,ll r){
	ll now = check(1,mp,st);
	ll ret = atb;
	addEdge(mp + 1,now - 1,abs(st - pl[now - 1]));
	addEdge(now,mp + 1,abs(pl[now] - st));
	ll p = mp + 1;
	bool sign = true;
	while(r > 0){
		if(sign){
			ll w = e[p][1].w;
			p = e[p][1].v;
			r -= w;
			if(vis[p]){
				continue;
			}
			if(ret >= at[p]){
				ret += at[p];
				vis[p] = true;
			}else{
				sign = false;
			}
		}else{
			ll w = e[p][0].w;
			p = e[p][0].v;
			r -= w;
			if(vis[p]){
				continue;
			}
			if(ret >= at[p]){
				ret += at[p];
				vis[p] = true;
			}else{
				sign = false;
			}
		}
	}
	return ret;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(int i = 1 ; i <= t ; i++){
		memset(at,0,sizeof(at));
		memset(pl,0,sizeof(pl));
		cin >> n >> q;
		for(int j = 1 ; j <= n ; j++){
			cin >> at[j];
		}
		for(int j = 1 ; j <= n ; j++){
			cin >> pl[j];
			if(j != 1){
				addEdge(j,j - 1,abs(pl[j] - pl[j - 1]));
			}
		}
		for(int j = 1 ; j <= q ; j++){
			memset(vis,0,sizeof(vis));
			ll atb,st,r;
			cin >> atb >> st >> r;
			cout << solve(n,atb,st,r) << "\n";
		}
	}
	return 0;
}
