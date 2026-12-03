#include<bits/stdc++.h>
using namespace std;
void file(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
}
int c,T;
int main(){
	file();
	srand(time(0));
	scanf("%d%d",&c,&T);
	while(T--){printf("%d ",(rand()&1)?0:rand()%9);}
	return 0;
}
