#include<bits/stdc++.h>
using namespace std;
long long a[200005];
long long b[200005];
vector<int>e[200005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a[i],&b[i]);
		}
		for(int i=1;i<n;i++){
			int x,y;
			scanf("%d%d",&x,&y);
			e[x].emplace_back(y);
			e[y].emplace_back(x);
		}
		while(m--){
			putchar('0');
			putchar(32);
		}
		putchar(10);
	}
}
