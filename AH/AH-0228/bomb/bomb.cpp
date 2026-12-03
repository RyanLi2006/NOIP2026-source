#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 10;

struct bomb{
	long long a, b;
	
	friend bool operator < (bomb x, bomb y){
		if(x.b == y.b)
			return x.a < y.a;
		return x.b < y.b;
	}
}bom[N];

int c, t;
int n, q;
vector<int> adj[N];
int a[N], b[N];

void over(){
	for(int i = 1; i <= n; ++i)
		adj[i].clear();
}

int main(){
	scanf("%d%d", &c, &t);
	
	while(t--){
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; ++i)
			scanf("%d%d", &bom[i].a, &bom[i].b);
			
		for(int i = 1; i < n; ++i){
			int u, v;
			scanf("%d%d", &u, &v);
			adj[u].push_back(v);
			adj[v].push_back(u);
		}
		
		sort(bom + 1, bom + 1 + n);
		
		long long max1 = 0, max2 = 0;
		long long ans = 0;
		for(int i = 1; i <= n; ++i){
			ans += max(a[i] + max1 + max2, b[i]);
			if(a[i] >= max1)
				max2 = max1, max1 = bom[i].a;
			else if(a[i] >= max2 && a[i] < max1)
				max2 = bom[i];
		}
		
		for(int i = 1; i <= q; ++i){
			int w, r;
			scanf("%d%d", &w, &t);
			if(w > 0)
				printf("%lld\n", ans);
			else
				printf("0\n");
		}
		over();
	}
	return 0;
}
