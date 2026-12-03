#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
constexpr int N=2e5+7;
int c,t,n,q,a[N],b[N];
vector<int> g[N];
void sp1(int w,int r){
	if(w==0&&r==0){
		int ans=0;
		for(int i=1;i<=n;i++) ans=max(ans,a[i]);
		printf("%d\n",ans);
	}
}
void deal(){
	int w,r;
	scanf("%d%d",&w,&r);
	if(c==15||c==16) sp1(w,r);
}
void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i],&b[i]);
	}
	for(int i=1;i<n;i++){
		int x,y;
		scanf("%d%d",&x,&y);
		g[x].push_back(y);
		g[y].push_back(x);
	}
	while(q--) deal();
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--) solve();
    return 0;
}

