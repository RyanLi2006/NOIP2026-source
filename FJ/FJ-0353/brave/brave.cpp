#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 5e5+10;
struct monsters{
	int pos, hit;
}m[MAXN];
bool vis[MAXN];

bool cmp(monsters a, monsters b){
	return a.pos < b.pos;
}
int n, q;
ll cnt = 0;
ll lose[MAXN];
int find(int g){
	int l = 1, r = n, mid;
	while(l <= r){
		mid = (l+r)/2;
		if(m[mid].pos > g){
			r = mid-1;
		}
		else{
			l = mid+1;
		}
	}
	return r+1;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++){
			scanf("%d", &m[i].hit);
		}
		for(int i = 1; i <= n; i++){
			scanf("%d", &m[i].pos);
		}
		sort(m+1, m+n+1, cmp);
		while(q--){
			memset(vis, true, sizeof(vis));
			memset(lose, -1, sizeof(lose));
			cnt = 0;

			ll b, y, r;
			scanf("%lld%lld%lld", &b, &y, &r);
			int v = 1, nxt = find(y);
//			for(int i = 1; i <= n; i++){
//				if(m[i].pos > y){
//					nxt = i;
//					break;
//				}
//			}
			if(nxt == 0){
				printf("%lld ", b);
				continue;
			}

			while(r>0){
//				printf("%d*\n", nxt);
				if(cnt == n){
					break;
				}
				if(abs(m[nxt].pos-y) <= r){
					if(vis[nxt]){
						if(b >= m[nxt].hit){
							b += m[nxt].hit;
							vis[nxt] = false;
							cnt++;
						}
						else{
							if(lose[nxt] == b) break;
							v*= (-1);
							lose[nxt] = b;
							
						}
					}

					r -= abs(m[nxt].pos-y);
					y += abs(m[nxt].pos-y)*v;
					nxt += v;
					if(nxt > n || nxt <= 0) break;
//					printf("%lld %lld ", r, y);
				}
				else{
					break;
				}
				
			}
			printf("%lld ", b);
			
		}
		printf("\n");
	}
}
