#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 5e5 + 5;

ll c,T,n,q,b,y,r,totr,totl;
bool vis[N],beat[N];

struct node{
	ll x,a;
}mp[N];

bool check(ll aa,ll bb){
	if(bb == 1 && aa > n) return 0;
	if(bb == 0 && aa < 1) return 0;
	return 1;
}

void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> mp[i].a;
	for(int i = 1; i <= n; i++) cin >> mp[i].x;
	while(q--){
		totl = 0,totr = 0;
		for(int i = 1; i <= n; i++) vis[i] = 0,beat[i] = 0;
		cin >> b >> y >> r;
		ll l = 1,rr = n;
		while (rr >= l){
			ll mid = (l + rr + 1) >> 1;
			if(mp[mid].x < y) l = mid + 1;
			else rr = mid - 1;
		}
		ll now = l,pos = 1;
		if(now > n){
			if(q != 0)cout << b << " ";
			else cout << b << "\n";
			continue;
		}
		
		while(check(now,pos) && r > 0){
			if(b < mp[totl].a && b < mp[totr].a) break;
			if(pos == 1){
				if(b < mp[now].a && b < mp[now - 1].a) break;
				if(vis[now] == 1){
					now++;
					continue;
				}
				if(mp[now].x - y > r) break;
				if(b >= mp[now].a){
					r = r - (mp[now].x - y);
					b += mp[now].a;
					y = mp[now].x;
					vis[now] = 1;
					now++;
				}
				else{
					r -= (mp[now].x - y);
					y = mp[now].x;
					totr = now; 
					pos = 0;
					now--;
				}
			}
			else if(pos == 0){
				if(b < mp[now].a && b < mp[now + 1].a) break;
				if(vis[now]){
					now--;
					continue;
				}
				if(y - mp[now].x > r) break;
				if(b >= mp[now].a){
					r -= (y - mp[now].x);
					b += mp[now].a;
					y = mp[now].x;
					vis[now] = 1;
					now--;
				}
				else{
					
					r -= (y - mp[now].x);
					y = mp[now].x;
					pos = 1;
					totl = now;
					now++;
				}
			}
		}
		if(q != 0)cout << b << " ";
		else cout << b << "\n";
	}
}



int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while(T--){
		solve();
	}

	return 0;
}
//9:42 open
/*
point:36-56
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

0 1
6 6
1 8 1 1 1 1
-6 -4 -2 0 2 4
5 3 1
5 3 1
5 3 2
4 3 1000
5 3 1000
6 3 1000

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000


*/
