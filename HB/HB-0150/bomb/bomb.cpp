#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
#define int long long
#define maxn ((int)(2e5)+10)
#define fi first
#define se second
#define pb push_back
#define inf 0x3f3f3f3f
int c,t,n,q;
pair<int,int> b[maxn];
vector <int> tr[maxn];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1; i<=n; i++) scanf("%lld%lld",&b[i].fi,&b[i].se);
		for(int i=1; i<n; i++){
			int u,v;
			scanf("%lld%lld",&u,&v);
			tr[u].pb(v),tr[v].pb(u);
		}
		while(q--){
			int w,j;
			scanf("%lld%lld",&w,&j);
			//A 树是一条链 
			int mx1=0,mx2=0;
			int power,power_tot=0;
			for(int i=w+2; i<=n; i++){
				if(i-1>=2) power=min(mx1+mx2+b[i].fi,b[i].se);
				else if(i-1==1) power=min(mx1+b[i].fi,b[i].se);
				else power=min(b[i].fi,b[i].se);
				if(power>mx1) mx2=mx1,mx1=power;
				else if(power>mx2) mx2=power;
				power_tot=max(power_tot,power);
			}
			printf("%lld ",power_tot);
		}
	}
	return 0;
}
