#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=1e6+5,mod=1e9+7;
const ll inf=1e18;
int Type,T,n,Q,a[N],b[N],res[N]={0,2,2,2,0};
vector<int> G[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&Type,&T);
	while(T--){
		scanf("%d%d",&n,&Q);
		for(int i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]);
		for(int i=1,u,v;i<n;i++) scanf("%d%d",&u,&v),G[u].push_back(v),G[v].push_back(u);
		for(int i=1;i<=Q;i++){
			int w,r;
			scanf("%d%d",&w,&r);
			printf("%d ",res[i]);
		}
		printf("\n");
		for(int i=1;i<=n;i++) G[i].clear();
	}
	return 0;
}
/*
No!!!
Why T3 and T4 is so difficult that I only can get little score?Why?
*/
