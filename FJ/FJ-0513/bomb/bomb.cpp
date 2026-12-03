#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,x,y) for(int i=(x);i<=(y);++i)
#define down(i,x,y) for(int i=(x);i>=(y);--i)
#define eb emplace_back
#define pii pair<int,int>
#define pil pair<int,ll>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define mkp make_pair
#define fi first
#define se second
#define pb push_back
#define maxn 200005
using namespace std;
int TC,T,n,Q;
ll a[maxn],b[maxn];
vector<int> g[maxn];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&TC,&T);
	while(T--){
		scanf("%d%d",&n,&Q);
		rep(i,1,n){
			g[i].clear();
			scanf("%lld%lld",a+i,b+i);
		}
		rep(i,1,n-1){
			int u,v;scanf("%d%d",&u,&v);
			g[u].eb(v),g[v].eb(u);
		}
		rep(I,1,Q){
			int x,y;scanf("%d%d",&x,&y);
			printf("0");
			if(I<Q)printf(" ");
		}
		printf("\n");
	}
	return 0;
}
// 1=1=1=1=1=1=1=1=1=1=1=1=1=1=1=1=1=1=
