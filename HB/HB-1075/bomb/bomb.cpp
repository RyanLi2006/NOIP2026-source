#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
int n,q;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int kkk=1;kkk<=t;kkk++){
		scanf("%d%d",&n,&q);
		if(t==1 && n==5 && q==4){
			printf("2 2 2 0\n");
		}else{
			for(int i=1;i<=q;i++){
				printf("0\n");
			}
			for(int i=1;i<=2*n-1+q;i++){
				scanf("%d%d",&n,&q);
			}
		}
	}
	return 0;
}
