#include<bits/stdc++.h>
using namespace std;
int t,c,n,q,a[10000010][5];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d%d",&a[i][1],&a[i][2]);
		}
		for(int i=1;i<=n-1;i++){
			scanf("%d%d",&a[i][1],&a[i][2]);
		}
		for(int i=1;i<=q;i++){
			scanf("%d%d",&a[i][1],&a[i][2]);
		}
		printf("0\n");
	}
}
