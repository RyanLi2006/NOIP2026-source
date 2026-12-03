#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		long long m,aa,bb,n,ans=1000000000000000010,min,max;
		aa=a;bb=b;
		m=(a>b)? a:b;
		for(int i=0;i<m;i++){
			aa=a+i;bb=b+i;
			min=(aa>bb)? bb:aa;
			max=(aa>bb)? aa:bb;
			if(a-b==1||b-a==1){
				ans=a*b;break;
			}
			if(bb%aa==0)n=max;
			else if(max%(max-min)==0&&min%(max-min)==0)n=(max*min)/(max-min);
			else n=aa*bb;
			ans=(n<ans)? n:ans;
		}
		printf("%lld\n",ans);
	}
	return 0;
} 