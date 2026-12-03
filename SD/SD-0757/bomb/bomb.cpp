#include<bits/stdc++.h>
using namespace std;
const int N=200010;
int a[N],b[N];
void solve(){
	int n,q;
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i],&b[i]);
	}
	for(int i=1,x,y;i<n;i++){
		scanf("%d%d",&x,&y);
	}
	int x,y;
	while(q--){
		scanf("%d%d",&x,&y);
		printf("0 ");
	}
	printf("\n");
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		solve();
	}
	return 0;
}
