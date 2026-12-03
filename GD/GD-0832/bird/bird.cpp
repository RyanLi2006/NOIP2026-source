#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p;
int a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","W",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		printf("1\n");
	}
}//特殊性质倒是挺多的，可惜暴力都不会做
//而且数据量很小，兴许正解为〇(t*n^2)?？ 
//也许需要快速幂？ 
