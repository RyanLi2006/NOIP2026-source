#include<bits/stdc++.h>
using namespace std;

long long Gcd(long long a,long long b){
	if(b==0)return a;
	return Gcd(b,a%b);
}
long long gongbeishu(long long a,long long b){
	long long c=Gcd(a,b);
	return (a/c)*(b/c)*c;
}

int T,C;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long a,b,cha,ans;
	scanf("%d%d",&C,&T);
	if(C>=10&&C<=12){
		for(int i=1;i<=T;i++){
			scanf("%lld%lld",&a,&b);
			printf("%lld\n",a*b);
		}
	}
	else if(C>=16&&C<=18){
		for(int i=1;i<=T;i++){
			scanf("%lld%lld",&a,&b);
			if(b>a)swap(a,b);
			cha=a-b;
			if(cha==0)ans=a;
			else ans=min(gongbeishu(a,b),gongbeishu(cha*(b/cha+2),cha*(b/cha+1)));
			printf("%lld\n",ans);
		}
	}
	else {
		for(int i=1;i<=T;i++){
			scanf("%lld%lld",&a,&b);
			if(b>a)swap(a,b);
			cha=a-b;
			ans=gongbeishu(a,b);
			for(long long j=1;j<=cha;j++)ans=min(ans,gongbeishu(a+j,b+j));
			printf("%lld\n",ans);
		}
	}
	return 0;
}
