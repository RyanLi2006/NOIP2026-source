#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL MAXN = 5e5+5;
LL c,t,n,q,a[MAXN],x[MAXN],s[MAXN],b,y,r;
bool vis[MAXN];
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(LL i = 1;i <= n;i++){
			cin >> a[i];
			s[i] = s[i-1]+a[i];
		}
		for(LL i = 1;i <= n;i++) cin >> x[i];
		for(LL j = 1;j <= q;j++){
			cin >> b >> y >> r;
			LL nxt = lower_bound(x+1,x+n+1,y)-x;
			LL di = 1,lf = nxt-1, rf = nxt;
			while(r > 0){
				if(b < a[lf] && b < a[rf])break;
				if((lf<=0 && di==-1) || (rf>=n+1 && di==1)) break;
				if(di == 1){
					LL dis = x[rf]-y;
					if(r < dis) break;
					if(b >= a[rf]){
						r -= dis;
						y = x[rf];
						b += a[rf];
						rf++;
					}else{
						r -= dis;
						y = x[rf];
						di = -1;
					}
				}
				else{
					LL dis = y-x[lf];
					if(r < dis) break;
					if(b >= a[lf]){
						r -= dis;
						y = x[lf];
						b += a[lf];
						lf--;
					}else{
						r-=dis;
						y = x[lf];
						di = 1;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}
