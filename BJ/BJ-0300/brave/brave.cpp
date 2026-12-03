#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = a; i <= b; i++)
#define ll long long
using namespace std;
const int N = 1e6 + 5;
ll n, att[N], nxt[N], q, pos[N], nowatt, nowpos, r, t, lst[N];
int face = 1;//1 : right, 0: left
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &n, &t);
	while(t--){
		scanf("%lld%lld", &n, &q);
		rep(i, 1, n)scanf("%lld", &att[i]);
		rep(i, 1, n){
			scanf("%lld", &pos[i]);
			if(i > 1)lst[i] = i - 1, nxt[i - 1] = i;
		}
		lst[1] = -1, nxt[n] = -2;
		rep(i, 1, q){
			face = 1;
			rep(j, 1, n){
				if(j > 1)lst[j] = j - 1, nxt[j - 1] = j;
			}
			lst[1] = -1, nxt[n] = -2;
			scanf("%lld%lld%lld", &nowatt, &nowpos, &r);
			ll mst = lower_bound(pos + 1, pos + n + 1, nowpos) - pos, nxtt = pos[mst] - nowpos, failtime = 0;
			if(mst == n + 1){
				printf("%lld ", nowatt);
				continue;
			}else if(r < nxtt){
				printf("%lld ", nowatt);
				continue;
			}
			do{
				nowpos = pos[mst];
				if(att[mst] <= nowatt && r - nxtt >= 0){
					nowatt += att[mst];
					nxt[lst[mst]] = nxt[mst];
					lst[nxt[mst]] = lst[mst];
					failtime = 0;
				}else{
					face *= -1;
					failtime++;
				}
				r -= nxtt;
				if(face == 1){
					nxtt = abs(pos[nxt[mst]] - pos[mst]);
					mst = nxt[mst];
				}else{
					nxtt = abs(pos[lst[mst]] - pos[mst]);
					mst = lst[mst];
				}
			}while(mst != -1 && mst != -2 && failtime < 2 && r > 0);
			printf("%lld ", nowatt);
		}
		printf("\n");
	}
	return 0;
}
