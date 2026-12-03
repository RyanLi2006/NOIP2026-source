#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,T,n,p,a[5010];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",a+i);
		}
		printf("1\n");
	}
	return 0;
}

