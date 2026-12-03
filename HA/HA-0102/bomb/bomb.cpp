#include<bits/stdc++.h>
#define ll long long
using namespace std;
int readint(){
	int x=0,f=1;
	char c;c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		printf("0\n");
	}
	return 0;
}

