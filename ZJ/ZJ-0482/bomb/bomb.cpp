#include<bits/stdc++.h>
using namespace std;

const int MAXN=1e3;

int c,t;
long long n,q;
struct bomb{
	int a,b;
}bm[MAXN+5];

void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&bm[i].a,&bm[i].b);
	}
	int ans=0;
	for(int i=1;i<=q;i++){
		int w,r;
		scanf("%d%d",&w,&r);
		printf("%d ",ans);
	}
	printf("\n");
}


int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t>0){
		
		solve();
		
	}
	
	return 0;
}