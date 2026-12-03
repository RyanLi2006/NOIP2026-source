#include <iostream>
#include <vector> 
#define int long long
using namespace std;
const int N = 2e5+1;
int c,t;
int a[N],b[N];
vector<int> graph[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		int n,q;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&b[i]);
		}
		
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%lld%lld",&u,&v);
			graph[u].push_back(v);
			graph[v].push_back(u);
		}
		while(q--){
			int w,r;
			scanf("%d%d",&w,&j);
		}
		
	}
	return 0;
}

