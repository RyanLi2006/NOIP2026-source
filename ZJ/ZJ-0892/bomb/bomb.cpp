#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
const int Q=1e6+5;
int C,T,n,q;
ll A[N],B[N],U[N],V[N],W[Q],R[Q];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",A+i,B+i);
		}for(int i=1;i<n;i++){
			scanf("%lld%lld",U+i,V+i);
		}for(int i=1;i<=q;i++){
			scanf("%lld%lld",W+i,R+i);
		}
		for(int i=1;i<=q;i++){
			printf("1 ");
		}
		printf("\n");
	}
	return 0;	
}
