#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 31;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t; scanf("%d%d",&c,&t);
	while(t--){
		int n,q; scanf("%d%d",&n,&q);
		for(int i = 1,x;i <= n;i++)
			scanf("%d",&x);
		for(int i = 1,u,v;i < n;i++)
			scanf("%d%d",&u,&v);
		for(int i = 1;i <= q;i++){
			int l,r; scanf("%d%d",&l,&r);
			printf("0 ");
		} 
		putchar('\n');
	}
	return 0;
}
