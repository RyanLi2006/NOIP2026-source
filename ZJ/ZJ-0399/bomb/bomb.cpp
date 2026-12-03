#include<bits/stdc++.h>
using namespace std;
int a[200005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T;
	scanf("%d%d",&T,&T);
	int n,q;
	while(T--){
		scanf("%d%d",&n,&q);
		int x;
		for(int i=1;i<=n;i++) scanf("%d %d",&x,&a[i]);
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%d%d",&u,&v);
		}
		sort(a+1,a+n+1);
		while(q--){
			int w,r;
			scanf("%d%d",&w,&r);
			if(w>=n) puts("0");
			else printf("%d\n",a[n-w]);
		}
	}
	return 0;
}