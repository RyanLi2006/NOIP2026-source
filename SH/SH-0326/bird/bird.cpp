#include<bits/stdc++.h>
using namespace std;
const int Mod=1e9+7;
int c,t,n,a[5005];
long long p;
long long qp(long long x,int r){
	if(r==0)
		return x%Mod;
	if(r%2==0){
		return qp(x,r>>1)*qp(x,r>>1)%Mod;
	}
	return qp(x,r>>1)*qp(x,r>>1)*x%Mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	printf("%d%d",&c,&t);
	while(t--){
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",a[i]);
		}
	}
}
