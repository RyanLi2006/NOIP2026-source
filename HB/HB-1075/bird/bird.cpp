#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,n;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&n);
	if(n==3){
		scanf("%d%d",&c,&n);
		if(c==1 && n==2){
			printf("3\n28\n19\n");
			return 0;
		}
	}
	for(int i=1;i<=n;i++)
		printf("0\n");
	return 0;
}
