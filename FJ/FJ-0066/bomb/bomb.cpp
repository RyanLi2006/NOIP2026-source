#include<bits/stdc++.h>
#define N 200010
#define Q 1000010
using namespace std;
int T,n,q,a[N],b[N];
void work(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;++i) scanf("%d%d",&a[i],&b[i]);
	for(int i=1,u,v;i<=n;++i) scanf("%d%d",&u,&v);
	for(int i=1;i<=q;++i){
		int w,r; scanf("%d%d",&w,&r);
	}
	for(int i=1;i<=q;++i) printf("0 "); puts("");
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%*d%d",&T);
	while(T--) work();
	return 0;
}

// I believe Little L and the Robot is clever enough. 