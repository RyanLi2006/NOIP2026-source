#include<bits/stdc++.h>
using namespace std;
int a[500005],x[100005];
bool vis[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=q;i++){
			memset(vis,1,sizeof vis);
			int b,y,dir=1;
			long long r;
			scanf("%d%d%lld",&b,&y,&r);
			int p=lower_bound(x+1,x+n+1,y)-x;//人在第几个怪兽前 
			while(p>=0 && p<=n){
				while(vis[p]==0)
					p+=dir;
				r-=abs(x[y]-x[p]);//前往下一个怪兽所用时间
				y=x[p];
				if(b<y && b<x[p+dir])
				    break;
				if(r<0)
				    break;
				if(a[p]<=b){
					vis[p]=0;
					b+=a[p];
					p+=dir;
				}
				else{
					dir*=-1;p+=dir;
				}
			}
			printf("%d ",b);
		}
		printf("\n");
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
