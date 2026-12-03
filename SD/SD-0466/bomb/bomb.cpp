#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5005;
int c,T,n,q,a[N],b[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&T);
	for(int i = 1;i <= n;i++){
		scanf("%d%d",&n,&q);
		for(int i = 1;i <= n;i++){
			scanf("%d%d",&a[i],&b[i]);
		}
		for(int i = 1;i < n;i++){
			scanf("%d%d",&a[i],&b[i]);
		}
		for(int i = 1;i <= q;i++){
			scanf("%d%d",&a[i],&b[i]);
			printf("%d ",a[i]+b[i]);
		}
		printf("\n");
	}
	return 0;
}
/*
*/ 
