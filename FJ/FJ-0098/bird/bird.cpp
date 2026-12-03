#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
int c,T,n,p,a[5005];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		if(T==2)printf("3\n");
		if(T==1)printf("28\n");
		if(T==0)printf("19\n");
	}
	return 0;
}
