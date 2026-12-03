#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5e5 + 7;
ll a[N],x[N],n,q,pre[N],eed[N],ans[N];

struct Query{
	ll r,b,y;int id;
}Q[N];
bool cmp(Query a,Query b){
	return a.y < b.y;
}

int main(){
	ios::sync_with_stdio(0);cin.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int testid,_ = 1;cin >> testid >> _;
	for(int kk=1;kk<=_;kk++){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> x[i];
		for(int i=1;i<=q;i++) cin >> Q[i].b >> Q[i].y >> Q[i].r,Q[i].id = i;
		sort(Q+1,Q+1+q,cmp);
		
		for(int i=1;i<=q;i++){
			ll b = Q[i].b, y = Q[i].y , r = Q[i].r;
			//first we need to find the hero will first reach the monster
			int d = lower_bound(x+1,x+1+n,Q[i].y) - x;
			if(d > n){
				ans[Q[i].id] = b;
				continue;
			}
			
			//cerr << "-----------------------------" << i << "\n";
			//cerr << "the place" << d << "\n";
			
			int lp = d-1,rp = d,dire = 1;ll st = b,now = y;
			//(lp,rp)
			while(true){
				bool finished = 0;
				if(dire){
					int dis = x[rp] - now;
					if(r < dis) break;
					r -= dis;now = x[rp];
					if(a[rp] <= st) st += a[rp],rp++,finished = true;
					if(rp > n) break;
					
					if(!finished && lp){
						dire = 0;
						int dis = now - x[lp];
						if(r < dis) break;
						r -= dis;now = x[lp];
						if(a[lp] <= st) st += a[lp],lp--,finished = true;
						if(!lp) break;
					}
					
					if(!finished) break;
				}
				else if(lp){
					dire = 0;
					int dis = now - x[lp];
					if(r < dis) break;
					r -= dis;now = x[lp];
					if(a[lp] <= st) st += a[lp],lp--,finished = true;
					if(!lp) break;
					
					if(!finished){
						dire = 1;
						int dis = x[rp] - now;
						if(r < dis) break;
						r -= dis;now = x[rp];
						if(a[rp] <= st) st += a[rp],rp++,finished = true;
						if(rp > n) break;
					}
					
					if(!finished) break;
				}
				else break;
			}
			ans[Q[i].id] = st;
		}
			
		for(int i=1;i<=q;i++) cout << ans[i] << ' ';
		cout << "\n";	 
	}
	return 0;
}

