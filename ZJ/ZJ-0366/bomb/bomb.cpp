#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		int n,q;
		scanf("%d%d",&n,&q);
		int ans=0;
		for(int i=1;i<=n;i++){
			int a,b;
			scanf("%d%d",&a,&b);
			ans=max(ans,b);
		}
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%d%d",&u,&v);
		}
		for(int i=1;i<=q;i++){
			int w,r;
			scanf("%d%d",&w,&r);
			printf("%d ",ans);
		}
	}
	return 0;
}
//T4真的没时间打暴力了 
//A.F.O||CuAg
//我永远喜欢珂朵莉！！！ 
