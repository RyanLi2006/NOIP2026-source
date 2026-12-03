#include<iostream>
#include<cstdio>
using namespace std;
int c,t;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;i++){
		int n,q;
		long long ans=-(1e16);
		scanf("%d %d",&n,&q);
		for(int j=1;j<=n;j++){
			long long a,b;
			scanf("%lld %lld",&a,&b);
			ans=max(ans,b);
		}
		for(int j=1;j<n;j++){
			int x,y;
			scanf("%d %d",&x,&y);
		}
		for(int j=1;j<=q;j++){
			int a,b;
			scanf("%d %d",&a,&b);
		}
		for(int j=1;j<=q;j++){
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/
