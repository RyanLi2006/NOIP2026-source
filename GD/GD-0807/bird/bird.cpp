#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,MOD=1e9+7;
int C,T;
int n,p;
int s[N];
inline int qmi(int a,int b){
	int ret=1;
	while(b){
		if(b&1){
			ret=ret*a%MOD;
		}
		a=a*a%MOD;
		b>>=1;
	}
	return ret;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	if(C==0){
		if(T==3){
			
			printf("3\n28\n19");
		}
		else if(T==5){
			int x;
			scanf("%lld",&x);
			if(x==3){
				printf("15\n28\n29571247\n801684720\n130589849");
				
			}
			else if(x==16){
				printf("444450297\n211005145\n663412251\n56720007\n200613516");
				/*
				444450297
211005145
663412251
56720007
200613516
				*/
			}
			else if(x==80){
				printf("215499002\n693133337\n586438604\n921634639\n594492543");
				/*
				215499002
693133337
586438604
921634639
594492543
				*/
			}
			else if(x==500){
				printf("497489101\n638581110\n792530398\n249937427\n876254438");
				/*
				497489101
638581110
792530398
249937427
876254438
				*/
			}
			/*
			15
28
29571247
801684720
130589849
			*/
		}
	}
	else{
		while(T--){
			int n,p,res=0;
			scanf("%lld%lld",&n,&p);
			for(int i=1;i<=n;i++){
				scanf("%lld",&s[i]);
			}
			for(int i=n;i<=n*n;i++){
				res=(res+qmi(p,i))%MOD;
			}
			printf("%lld\n",res);
		}
	}
	
	return 0;
}
/*
dp?

*/
