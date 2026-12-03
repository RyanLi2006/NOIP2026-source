#include<bits/stdc++.h>
using namespace std;

int c,T; 
typedef long long ll;
const int N=2e5+10;
int a[N],b[N];
vector<int> g[N];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		int n,q;
		ll ans=0; 
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d%d",&a[i],&b[i]);
			ans+=(ll)a[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%d%d",&u,&v);
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			int w,r;
			scanf("%d%d",&w,&r);
			printf("%lld\n",ans);
		}
	
		
	}
	return 0;
}
