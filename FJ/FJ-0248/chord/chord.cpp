#include<bits/stdc++.h>
using namespace std;
#define N 10010
int c,t;
long long a,b;
int exgcd(int x,int y){
	if(x==0)return y;
	return exgcd(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		long long mi=b-a,mul=b/a-1;
		long long ans=0xfffffffffffffff;
		for(long long j=mul;j>=1;j--){
			if(mi%mul!=0)continue;
			long long se=mi/mul;
			se*=(b/se)+1;
			se-=b;
			ans=min(ans,(a+se)*(mul+1));
		}
		int w=exgcd(mi,b);
		ans=min(ans,a/w*b);
		long long re=b/mi;
		if(b%mi!=0)re++;
		mi*=re;
		mi-=b;
		ans=min(ans,(a+mi)*re);
		printf("%lld\n",ans);
	}
	fclose(stdout);
	fclose(stdin);
	return 0;
} 
