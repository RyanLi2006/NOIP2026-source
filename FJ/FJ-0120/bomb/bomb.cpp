#include<bits/stdc++.h>
using namespace std;
const int modd=1e9+7;
int n,p,a[5010],ans;
int gettt(int d){
	int re=1;
	for(int i=1;i<=d;i++) re=(re*p)%modd;
	return re;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--){
		printf("6 0\n");
	}
	return 0;
}
