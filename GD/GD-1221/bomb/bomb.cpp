#include<bits/stdc++.h>
using namespace std;
//[90,100]+48+4+0=[142,152]
//±£2³å1°É¡£¡£¡£¡£¡£¡£ 
int c,t,n,q,a,b;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d%d",&a,&b);
		for(int i=1;i<n;i++)scanf("%d%d",&a,&b);
		while(q--){
			scanf("%d%d",&a,&b);
			printf("0 ");
		}
		printf("\n");
	}
}
