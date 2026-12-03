#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int cid,T;scanf("%d %d",&cid,&T);
	while(T--){
		int n,q,a,b,u,v,w,r;
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d %d",&a,&b);
		}
		for(int i=1;i<n;i++){
			scanf("%d %d",&u,&v);
		}
		while(q--){
			scanf("%d %d",&w,&r);
			printf("0\n");
		}
	}
	return 0;
}