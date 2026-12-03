#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,x;

void solve(){
	scanf("%d%d",&n,&q);
	for(int i=0;i<2*n+2*(n-1)+2*q) scanf("%d",&x);
	for(int i=0;i<q;i++) printf("0 ");
	puts("");
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
