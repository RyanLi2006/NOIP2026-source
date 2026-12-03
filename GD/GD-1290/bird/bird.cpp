#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[5005],p[5005];
const int mod=1e9+7;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,q;
	scanf("%lld %lld",&c,&q);
	while(q--){
		int n,P;
		scanf("%lld %lld",&n,&P);
		for(int i=1; i<=n; i++) scanf("%lld",&a[i]);
		p[0]=1;
		for(int i=1; i<=n*n; i++){
			p[i]=p[i-1]*P%mod;
		}
		int sum=0;
		for(int i=1; i<=n; i++){
			for(int j=i; j<=n; j++){
				for(int k=j; k<=n; k++){
					sum+=p[i+j+k];	
//					printf("%lld\n",i+j+k);
					sum%=mod;
				}
			}
		}
		printf("%lld\n",sum);
	}
	return 0;
}
/*
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
*/
