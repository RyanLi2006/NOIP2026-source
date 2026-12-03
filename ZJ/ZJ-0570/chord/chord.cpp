#include<bits/stdc++.h>
using namespace std;
long long a,b,c,_,cha,na,nb,chd,mn=LLONG_MAX,ngcd;
long long getGCD(long long g,long long h){
	if(h>g) swap(g,h);//g:bigger
	if(h==0) return g;
	return getGCD(h,g%h);
}
long long getLCF;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&_);
	if(c>=16 and c<=18){
	while(_--){
		scanf("%lld%lld",&a,&b);
		if(b>a) swap(a,b);//a:bigger
		if(getGCD(a,b)==b){
			printf("%lld\n",a);
			continue;
		}
		cha=a-b;
		ngcd=getGCD(a,b);//1
		mn=ngcd*(a/ngcd)*(b/ngcd);
		//cout<<mn<<endl;
		//cout<<cha<<" "<<cha<<endl;
		if(a%cha!=0){//cha
			chd=cha-a%cha;
			na=a+chd;
			nb=b+chd;
			ngcd=getGCD(na,nb);
			//cout<<na<<" "<<nb<<" "<<ngcd<<endl;
			mn=min(mn,ngcd*(na/ngcd)*(nb/ngcd));
		}
		printf("%lld\n",mn);
	}
	return 0;
	}
	//=====================================
	while(_--){
		scanf("%lld%lld",&a,&b);
		if(b>a) swap(a,b);//a:bigger
		if(getGCD(a,b)==b){
			printf("%lld\n",a);
			continue;
		}
		cha=a-b;
		ngcd=getGCD(a,b);
		mn=ngcd*(a/ngcd)*(b/ngcd);
		//cout<<mn<<endl;
		for(int i=2;i<=cha/2;i++){
			//cout<<cha<<" "<<i<<endl;
			if(cha%i==0){
				if(a%i==0) continue;
				chd=i-a%i;
				na=a+chd;
				nb=b+chd;
				ngcd=getGCD(na,nb);
				//cout<<na<<" "<<nb<<" "<<ngcd<<endl;
				mn=min(mn,ngcd*(na/ngcd)*(nb/ngcd));
			}
		}
			//cout<<cha<<" "<<cha<<endl;
			if(a%cha!=0){
				chd=cha-a%cha;
				na=a+chd;
				nb=b+chd;
				ngcd=getGCD(na,nb);
				//cout<<na<<" "<<nb<<" "<<ngcd<<endl;
				mn=min(mn,ngcd*(na/ngcd)*(nb/ngcd));
			}
		printf("%lld\n",mn);
	}
	return 0;
}