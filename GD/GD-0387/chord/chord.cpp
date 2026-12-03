#include<bits/stdc++.h>
using namespace std;
int c,rk;
long long a,b,ans;
void SoLvE(){
	scanf("%lld%lld",&a,&b);
	if(a==b){
		printf("%lld\n",a);
		return ;
	}
	if(a<b) a^=b^=a^=b;
	ans=1000000000000000000;
	for(int rp=1;rp*rp<=a-b;rp++) if((a-b)%rp==0)
		ans=min(ans,min(((a-1)/rp+1)*((b-1)/rp+1)*rp,((a-1)/((a-b)/rp)+1)*((b-1)/((a-b)/rp)+1)*((a-b)/rp)));
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&rk);
	while(rk--) SoLvE();
	return 0;
}
