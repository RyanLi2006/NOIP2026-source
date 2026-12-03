#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,a,b,u[1000005],v[1000005],w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d%d",&a,&b);
		for(int i=1;i<n;i++)scanf("%d%d",&u[i],&v[i]);
		for(int i=1;i<=q;i++)printf("%d ",min(a,min(b,abs(u[i%n]+i-v[i%n]))));
		printf("\n");
	}
	return 0;
}

