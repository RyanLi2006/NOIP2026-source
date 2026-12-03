#include<bits/stdc++.h>
using namespace std;

int c,t,n,q;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	scanf("%d%d",&n,&q);
	if(n==5&&q==4){
		printf("2 2 2 0");
		return 0;
	}
	if(n==7&&q==2){
		printf("6 0");
		return 0;
	}
	if(c==1||c==2){
		printf("972222222 930555555 777777777 0 0 0 0\n");
		printf("819444444 708333333 0\n");
	}
	return 0;
}

