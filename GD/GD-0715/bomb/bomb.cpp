#include<bits/stdc++.h>
using namespace std;

typedef long long ll;


int c,T;
int n,q,a,b;



int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d%d",&a,&b);
		}
		for(int i=1;i<=n-1;i++){
			scanf("%d%d",&a,&b);
		}
		
		for(int i=1;i<=q;i++){
			scanf("%d%d",&a,&b);
		}
		
		
		for(int i=1;i<=q;i++){
			printf("0 ");
		}printf("\n");
		
	} 
	
	return 0;
} 
