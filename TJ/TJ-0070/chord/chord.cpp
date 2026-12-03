#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,num,wb,gzy,ycx,gcd,j,ans=9223372036854775807,qyf,sjq,yh,zbm;
bool p(int m){
	for(int i=2;i<=sqrt(m);i++){
		if((m/i)*i==m){
			return false;
		}
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);//mol wb 
	for(int i=1;i<=t;i++){
		ans=9223372036854775807;
		j=0;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a<b){
			yh=a;
			a=b;
			b=yh;
		}
		zbm=a/b;
		if((b*zbm)==a){
			printf("%lld\n",a);
			continue;
		}
		gcd=a-b;
		if(gcd==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(p(gcd)==true){
			wb=(a/gcd);
			if(a!=(gcd*wb))
				wb++;
			printf("%lld\n",wb*gcd);
			continue;
		}
		while(1){
			j++;
			num=gcd/j;
			if(j>=gcd)
				break;
			if((num*j)!=gcd)
				continue;
			wb=(a/num);
			gzy=(b/num);
			if(a!=(num*wb))
				wb++;
			if(b!=(num*gzy))
				gzy++;
			if(ans>(wb*gzy*num)){
				ans=(wb*gzy*num);
				qyf=wb*num;
				sjq=gzy*num;
				continue;
			}
			if(qyf==(wb*num)&&sjq==(gzy*num))
				break;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
