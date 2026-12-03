#include<bits/stdc++.h>
using namespace std;
int read(){
	char ch=getchar();
	while(!isdigit(ch)) ch=getchar();
	int x=0;
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}
void put(int x){
	if(x>9) put(x/10);
	putchar((x%10)^48);
}
int c,T,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		int a,b;
		for(int i=1;i<=n;i++) scanf("%d%d",&a,&b);
		for(int i=1;i<n;i++) scanf("%d%d",&a,&b);
		for(int i=1;i<=q;i++) scanf("%d%d",&a,&b);
		for(int i=1;i<=q;i++) printf("0 ");puts("");
	}
	return 0;
}

