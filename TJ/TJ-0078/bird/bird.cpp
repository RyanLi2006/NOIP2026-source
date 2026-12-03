#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		printf("%d\n",t*2/c+1);
	}
} 
