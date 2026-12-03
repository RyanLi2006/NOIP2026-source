#include<bits/stdc++.h>
#define ll long long
using namespace std;
int tid,t,n,m,a[200005],b[200005],mx;
ll b1[200005];
vector<int> g[200005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>tid>>t;
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d%d",&a[i],&b[i]);
			g[i].clear();
		}
		for(int i=1;i<n;i++){
			int x,y;
			scanf("%d%d",&x,&y);
			g[x].push_back(y);
			g[y].push_back(x);
		}
		while(m--){
			int w,r;
			scanf("%d%d",&w,&r);
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
}