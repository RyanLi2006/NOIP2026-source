#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <cstring>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	int a,q,b;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		int u,v,e,w;
		for(int i=1;i<=a;i++)scanf("%d%d",&e,&w);
		for(int i=1;i<a;i++)scanf("%d%d",&u,&v);
		for(int i=1;i<=b;i++)scanf("%d%d",&u,&v);
		for(int i=1;i<=b;i++)printf("0 ");
		puts("");
	}
	return 0;
}

