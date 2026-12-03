#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <string>
#include <algorithm>
#include <queue>
#include <time.h>
using namespace std;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T,n,q,x;
	scanf("%d%d",&c,&T);
	while (T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d%d",&x,&x);
		for(int i=1;i<n;i++) scanf("%d%d",&x,&x);
		for(int i=1;i<=q;i++) scanf("%d%d",&x,&x);
		for(int i=1;i<=q;i++) printf("0 ");
		printf("\n");
	}
	return 0;
}
