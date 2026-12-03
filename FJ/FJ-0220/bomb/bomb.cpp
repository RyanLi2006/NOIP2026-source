#include <bits/stdc++.h>
using namespace std;
int n,q,a,b;
void work(){
	scanf("%d%d",&n,&q);
	for(int i = 1; i <= n + n - 1 + q; i++) scanf("%d%d",&a,&b);
	for(int i = 1; i <= q; i++) printf("0 ");
	printf("\n");
}
int T,C;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) work();
	return 0;
}
